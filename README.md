# SMART-LPG-GAS-LEAKAGE-DECTECTION-AND-AUTOMATIC-CONTROL-SYSTEM
An Arduino-based LPG gas leakage detection system using an Mq-6 sensor, with automatic gas valve control, buzzer alerts and LCD display for improved safety 
🔥 SMART LPG GAS LEAKAGE DETECTION AND AUTOMATIC CONTROL SYSTEM
📌 Project Overview

The Smart LPG Gas Leakage Detection and Automatic Control System is an Arduino UNO-based project developed to detect Liquefied Petroleum Gas (LPG) leakage and provide immediate warning alerts.

The system uses an MQ-6 gas sensor to monitor LPG concentration in the surrounding environment. When the detected sensor reading exceeds a predefined threshold, the Arduino UNO activates a buzzer, displays a warning message on a 16×2 LCD, and sends a notification to a mobile phone through the HC-05 Bluetooth module.

A servo motor is used to demonstrate automatic gas valve control. An exhaust fan is included in the hardware design but remains disabled during gas alarms in this educational prototype for safety reasons.

🎯 Objectives
Detect LPG gas leakage using an MQ-6 gas sensor.
Monitor gas sensor readings in real time.
Display gas status on a 16×2 LCD.
Activate a buzzer when gas leakage is detected.
Send gas leakage warning messages through Bluetooth.
Demonstrate automatic valve shutdown using a servo motor.
Improve awareness of LPG gas leakage safety.
🛠️ Hardware Components
S.No.	Component	Quantity
1	Arduino UNO	1
2	MQ-6 LPG Gas Sensor	1
3	16×2 LCD Display	1
4	HC-05 Bluetooth Module	1
5	Servo Motor	1
6	Buzzer	1
7	Exhaust Fan	1
8	10K Potentiometer	1
9	Connecting Wires	As required
10	Power Supply	As required
💻 Software Requirements
Arduino IDE
Embedded C/C++
LiquidCrystal Library
SoftwareSerial Library
Servo Library
🔌 Circuit Connections
MQ-6 Gas Sensor
MQ-6 Pin	Arduino UNO
VCC	5V
GND	GND
AO	A0
DO	Not connected
16×2 LCD Display
LCD Pin	Arduino UNO
RS	12
EN	11
D4	5
D5	4
D6	3
D7	2
RW	GND
VSS	GND
VDD	5V
V0	Potentiometer middle pin
LED+	5V through suitable resistor if required
LED-	GND
HC-05 Bluetooth Module
HC-05 Pin	Arduino UNO
VCC	5V (typical breakout board)
GND	GND
TXD	Pin 7
RXD	Pin 8 through voltage divider

Note: Use a voltage divider to reduce the Arduino's 5V TX signal to a suitable logic level for the HC-05 RX input.

Buzzer
Buzzer Pin	Arduino UNO
Positive	Pin 9 (through suitable driver if needed)
Negative	GND
Servo Motor
Servo Wire	Connection
Signal	Pin 10
VCC	External regulated 5V supply
GND	Common GND

Important: The exhaust fan must not be operated in an area where LPG may accumulate. The fan switching circuit is intentionally disabled during gas alarms in this prototype.

⚙️ Working Principle
The MQ-6 gas sensor continuously monitors the surrounding air.
The sensor provides analog readings to the Arduino UNO.
The Arduino processes the readings and compares them with a predefined threshold.
When the reading exceeds the threshold:
The buzzer turns ON.
The LCD displays a gas leakage warning.
The servo motor moves to its demonstration shutdown position.
A warning notification is sent to the mobile phone through Bluetooth.
The alarm remains active until the sensor reading falls below the reset threshold and the user sends the reset command through Bluetooth.
The system then returns to normal monitoring mode.
✨ Project Features
Real-time LPG gas leakage detection.
MQ-6 gas sensor monitoring.
16×2 LCD status display.
Buzzer-based warning system.
HC-05 Bluetooth communication.
Servo-based automatic shutdown demonstration.
Manual alarm reset through Bluetooth.
Arduino UNO-based control system.
📱 Bluetooth Communication

The HC-05 Bluetooth module enables communication between the Arduino UNO and an Android smartphone.

Bluetooth Reset Command:

text
R


Gas Leakage Alert Message:

text
WARNING: LPG GAS LEAKAGE!


The reset command is accepted only when the gas sensor reading is below the configured reset threshold.

📊 Expected Output
Normal Condition
LCD displays STATUS: NORMAL.
Buzzer remains OFF.
Servo remains at its normal demonstration position.
Gas sensor readings are continuously monitored.
Gas Leakage Condition
LCD displays GAS LEAKAGE!!!.
Buzzer turns ON.
Servo moves to its demonstration shutdown position.
Bluetooth sends a warning message.
Exhaust fan remains disabled.
🏠 Applications
Domestic kitchen safety demonstrations.
LPG leakage monitoring prototypes.
Hotels and restaurant safety demonstrations.
Educational electronics projects.
Embedded systems laboratories.
IoT-based safety monitoring research.
🚀 Future Enhancements
GSM-based SMS notifications.
Wi-Fi-based remote monitoring.
Mobile application integration.
Cloud-based gas monitoring.
Gas leakage event logging.
Integration with certified automatic LPG shutoff systems.
Certified hazardous-area ventilation systems.
📂 Project Folder Structure
text
SMART-LPG-GAS-LEAKAGE-DETECTION/
│
├── README.md
│
├── Code/
│   └── lpg_gas_detection.ino
│
├── Circuit_Diagram/
│   └── circuit_diagram.png
│
├── Images/
│   └── project_prototype.jpg
│
└── Documentation/
    └── project_report.pdf

⚠️ Safety Precautions
This project is an educational prototype and is not a certified LPG safety device.
Do not deliberately release LPG to test the sensor.
MQ-6 readings are raw sensor values and are not calibrated LPG concentration measurements.
Do not operate ordinary fans, relays, motors or switches in potentially gas-filled areas.
Use professionally approved LPG shutoff equipment.
A hobby servo motor must not be connected to or used to operate an actual LPG valve.
Any real gas installation must be handled by a qualified gas technician.
👨‍💻 Project Information
Category	Details
Project Title	Smart LPG Gas Leakage Detection and Automatic Control System
Domain	Embedded Systems / IoT
Microcontroller	Arduino UNO
Gas Sensor	MQ-6
Display	16×2 LCD
Communication	HC-05 Bluetooth
Actuator	Servo Motor
Programming Language	Embedded C/C++
Development Environment	Arduino IDE
📜 License

This project is intended for educational, academic and research purposes.

