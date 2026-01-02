State-Based Smart Intrusion Detection System

🔍 Overview

A state-machine-driven smart intrusion detection system built using Arduino and an ultrasonic sensor. The system detects intrusions, triggers latched audio-visual alerts, and requires an explicit reset to return to safe operation, ensuring reliable and fail-safe behavior.

The project is developed and validated in Tinkercad and is fully ready for physical hardware deployment.

✨ Features

Ultrasonic-based intrusion detection

Finite State Machine (SAFE / ALERT) design

Latched alert mechanism (no auto-reset)

LCD status display

LED and buzzer alerts

Controlled reset logic

Simulation-to-hardware compatible

🧰 Tech Stack

Arduino Uno (ATmega328)

Ultrasonic Sensor (HC-SR04)

Embedded C/C++

Tinkercad

Finite State Machine (FSM)

LCD Display

LED & Buzzer

⚙️ System Logic

The system operates using two states:

SAFE

Continuously measures distance

Displays status on LCD

ALERT

Triggered when distance ≤ threshold

Activates LED and buzzer

Alert remains latched until reset

This approach prevents missed short-duration intrusions and improves system safety.

🔄 Workflow

Measure distance using ultrasonic sensor

Process input using FSM logic

Trigger ALERT if threshold is crossed

Latch alert state

Reset system manually to return to SAFE

🧪 Simulation Notes

Circuit and logic validated using Tinkercad

Designed to directly map to real Arduino hardware

Python/serial integration is intended for physical hardware only (browser simulators do not expose COM ports)

📈 Future Scope

Python-based serial monitoring

Camera or biometric authentication

IoT cloud alerts and logging

Mobile notification system

📌 Project Status

✔ Completed

✔ Simulation tested

✔ Hardware ready

✔ Resume & interview ready

📝 One-Line Description

A finite-state-machine-based Arduino intrusion detection system with ultrasonic sensing and latched alert logic for reliable security monitoring.
