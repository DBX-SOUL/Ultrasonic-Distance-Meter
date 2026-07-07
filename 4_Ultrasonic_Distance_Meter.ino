/*
  ULTRASONIC DISTANCE METER - ESP32
  ----------------------------------------
  Measures distance using an HC-SR04 ultrasonic sensor and displays
  the result on an I2C 16x2 LCD (and Serial Monitor).

  LIBRARIES NEEDED:
    - LiquidCrystal_I2C (by Frank de Brabander / John Rickman)

  WIRING:
    HC-SR04 VCC  -> 5V
    HC-SR04 GND  -> GND
    HC-SR04 TRIG -> GPIO 5
    HC-SR04 ECHO -> GPIO 18  (use a voltage divider: ECHO is 5V, ESP32 pins are 3.3V tolerant!
                              e.g. 1k ohm + 2k ohm resistor divider from ECHO to GND, tap point to GPIO18)

    I2C LCD SDA -> GPIO 21
    I2C LCD SCL -> GPIO 22
    I2C LCD VCC -> 5V
    I2C LCD GND -> GND

  NOTE: If you don't have an LCD, comment out the LCD lines -
  distance still prints to Serial Monitor at 115200 baud.
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define TRIG_PIN 5
#define ECHO_PIN 18

// Change to 0x3F if 0x27 doesn't work for your module
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(115200);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Ultrasonic");
  lcd.setCursor(0, 1);
  lcd.print("Distance Meter");
  delay(1500);
  lcd.clear();
}

void loop() {
  float distanceCm = measureDistanceCm();

  if (distanceCm < 0) {
    Serial.println("Out of range / no echo received.");
    lcd.setCursor(0, 0);
    lcd.print("Distance:      ");
    lcd.setCursor(0, 1);
    lcd.print("Out of range   ");
  } else {
    Serial.print("Distance: ");
    Serial.print(distanceCm);
    Serial.println(" cm");

    lcd.setCursor(0, 0);
    lcd.print("Distance:      ");
    lcd.setCursor(0, 1);
    lcd.print(distanceCm, 1);
    lcd.print(" cm       ");
  }

  delay(500);
}

// Returns distance in cm, or -1 if no valid echo was received
float measureDistanceCm() {
  // Send a 10 microsecond pulse to trigger the sensor
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Read the echo pulse duration (timeout after 30ms ~ 5m range)
  long duration = pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) {
    return -1; // no echo detected (out of range or object too far)
  }

  // Speed of sound = 0.0343 cm/us, divide by 2 for round trip
  float distance = (duration * 0.0343) / 2.0;
  return distance;
}
