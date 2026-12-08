
/*
  PROJECT TITLE:
  SMART LPG GAS LEAKAGE DETECTION
  AND AUTOMATIC CONTROL SYSTEM

  CONTROLLER : Arduino UNO
  SENSOR     : MQ-6
  DISPLAY    : 16x2 LCD
  BLUETOOTH  : HC-05
  OUTPUTS    : Buzzer and Servo Motor

  Exhaust fan output is intentionally disabled
  for LPG safety.
*/

#include <LiquidCrystal.h>
#include <SoftwareSerial.h>
#include <Servo.h>

// LCD connections: RS, EN, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Bluetooth connections: Arduino RX, TX
SoftwareSerial bluetooth(7, 8);

// Components
#define MQ6_SENSOR A0
#define BUZZER 9
#define SERVO_PIN 10

// Fan output is reserved and kept disabled
#define FAN_PIN 6

// Sensor thresholds: calibrate for your sensor
#define GAS_THRESHOLD 400
#define RESET_THRESHOLD 300

// Servo positions for demonstration only
#define NORMAL_POSITION 0
#define ALARM_POSITION 90

Servo gasServo;

// System variables
int gasValue = 0;
bool gasAlarm = false;

void setup() {

  Serial.begin(9600);
  bluetooth.begin(9600);

  pinMode(MQ6_SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(FAN_PIN, OUTPUT);

  digitalWrite(BUZZER, LOW);
  digitalWrite(FAN_PIN, LOW);

  gasServo.attach(SERVO_PIN);

  // Start in demonstration shutdown position
  gasServo.write(ALARM_POSITION);

  lcd.begin(16, 2);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("SMART LPG GAS");
  lcd.setCursor(0, 1);
  lcd.print("DETECTION SYSTEM");

  bluetooth.println("LPG Detection System Started");

  delay(2000);

  lcd.clear();
  lcd.print("Sensor Warming");
  lcd.setCursor(0, 1);
  lcd.print("Please Wait...");

  // Initial stabilization delay only.
  // Follow MQ-6 datasheet for proper preheating.
  delay(30000);

  lcd.clear();
}

void loop() {

  gasValue = analogRead(MQ6_SENSOR);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  // Detect gas leakage
  if (gasValue >= GAS_THRESHOLD) {

    if (!gasAlarm) {
      gasAlarm = true;

      bluetooth.println("WARNING: LPG GAS LEAKAGE!");
      Serial.println("GAS LEAKAGE DETECTED");
    }
  }

  // Reset only when explicitly requested
  // and the sensor reading is below reset threshold.
  if (bluetooth.available()) {

    char command = bluetooth.read();

    if (command == 'R' || command == 'r') {

      if (gasValue < RESET_THRESHOLD) {

        gasAlarm = false;

        bluetooth.println("Alarm reset requested");
        Serial.println("ALARM RESET");
      }
      else {

        bluetooth.println(
          "RESET DENIED: GAS LEVEL HIGH"
        );
      }
    }
  }

  // Update display and outputs
  if (gasAlarm) {

    digitalWrite(BUZZER, HIGH);

    gasServo.write(ALARM_POSITION);

    // Fan deliberately disabled for LPG safety
    digitalWrite(FAN_PIN, LOW);

    lcd.setCursor(0, 0);
    lcd.print("GAS LEAKAGE!!!  ");

    lcd.setCursor(0, 1);
    lcd.print("Gas:");
    lcd.print(gasValue);
    lcd.print(" ALARM ");

  }
  else {

    digitalWrite(BUZZER, LOW);

    gasServo.write(NORMAL_POSITION);

    digitalWrite(FAN_PIN, LOW);

    lcd.setCursor(0, 0);
    lcd.print("STATUS: NORMAL  ");

    lcd.setCursor(0, 1);
    lcd.print("Gas Level:");
    lcd.print(gasValue);
    lcd.print("   ");
  }

  delay(500);
}
