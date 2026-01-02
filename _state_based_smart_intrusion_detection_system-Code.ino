#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd_1(0);

// Ultrasonic pins
const int trigPin = 9;
const int echoPin = 10;

// Alert devices
const int ledPin = 8;
const int buzzerPin = 6;

// External reset button
const int resetPin = 7;

// System states
enum SystemState {
  SAFE,
  ALERT
};

SystemState currentState = SAFE;

long duration;
int distance;

void setup()
{
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(resetPin, INPUT_PULLUP);

  Serial.begin(9600);

  lcd_1.begin(16, 2);
  lcd_1.setBacklight(1);

  lcd_1.print("System Ready");
  Serial.println("SYSTEM STARTED");
  delay(1500);
}

void loop()
{
  switch (currentState) {
    case SAFE:
      safeState();
      break;

    case ALERT:
      alertState();
      break;
  }
}

// -------- SAFE STATE --------
void safeState()
{
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  lcd_1.clear();
  lcd_1.print("SAFE MODE");
  lcd_1.setCursor(0, 1);
  lcd_1.print("Dist: ");
  lcd_1.print(distance);
  lcd_1.print(" cm");

  digitalWrite(ledPin, LOW);
  digitalWrite(buzzerPin, LOW);

  Serial.print("SAFE | Distance: ");
  Serial.println(distance);

  if (distance <= 30) {
    currentState = ALERT;
    Serial.println("ALERT TRIGGERED");
    lcd_1.clear();
  }

  delay(300);
}

// -------- ALERT STATE --------
void alertState()
{
  lcd_1.setCursor(0, 0);
  lcd_1.print("!!! ALERT !!!");
  lcd_1.setCursor(0, 1);
  lcd_1.print("Press RESET");

  digitalWrite(ledPin, HIGH);
  digitalWrite(buzzerPin, HIGH);

  // External reset button
  if (digitalRead(resetPin) == LOW) {
    currentState = SAFE;
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);

    lcd_1.clear();
    lcd_1.print("System Reset");
    Serial.println("SYSTEM RESET");
    delay(1500);
  }

  // Python override (optional)
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();

    if (cmd == "OVERRIDE") {
      currentState = SAFE;
      digitalWrite(ledPin, LOW);
      digitalWrite(buzzerPin, LOW);

      lcd_1.clear();
      lcd_1.print("Override OK");
      Serial.println("OVERRIDE ACCEPTED");
      delay(1500);
    }
  }
}
