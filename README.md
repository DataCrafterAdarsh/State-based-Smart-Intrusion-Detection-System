# State-Based Smart Intrusion Detection System

## 🔗 Link
Tinkercad Simulation / GitHub Repository Link

---

## 🧠 Description
A smart intrusion detection system built using Arduino and an ultrasonic sensor, designed with a finite state machine (FSM) approach. The system generates latched audio-visual alerts upon intrusion detection and requires an explicit reset to return to normal operation, ensuring reliable and fail-safe behavior.

---

## ⚙️ Technologies Used
- Arduino Uno (ATmega328)
- Ultrasonic Sensor (HC-SR04)
- Embedded C/C++
- Tinkercad
- Finite State Machine (FSM)
- LCD Display
- LED & Buzzer

---

## ✨ Key Features
- Ultrasonic-based intrusion detection  
- FSM-driven SAFE and ALERT states  
- Latched alert mechanism (no auto reset)  
- LCD-based system status display  
- Audio-visual alerts using LED and buzzer  
- Controlled reset logic  
- Simulation-to-hardware ready design  

---

## 🔄 Working Logic
- System starts in SAFE state and continuously monitors distance  
- If distance falls below the defined threshold, ALERT state is triggered  
- LED and buzzer remain active until reset  
- System returns to SAFE state only after reset  

---

## 🧪 Simulation Details
- Fully simulated and tested using Tinkercad  
- Logic validated for real Arduino hardware deployment  
- Python serial integration supported for physical hardware (not available in browser-based simulation)

---

## 🚀 Future Enhancements
- Python-based serial monitoring and override  
- Camera or biometric authentication  
- IoT cloud logging and alerts  
- Mobile notification support  

---

## ✅ Project Status
- Completed  
- Simulation tested  
- Hardware ready  
- Resume and interview ready  

---

## 📝 Summary
A finite-state-machine-based Arduino intrusion detection system using ultrasonic sensing with latched alerts and controlled reset for reliable security monitoring.
