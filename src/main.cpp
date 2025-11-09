#include <Arduino.h>
#include "LedSteuerung.h"

LedSteuerung led1(2, 7);
LedSteuerung led2(3, 6);
LedSteuerung led3(4, 5);

long previousMillis = 0;

void setup() {
  Serial.begin(9600);
  Serial.println("LED Steuerung gestartet.");
}

void loop() {
  led1.updateLed();
  led2.updateLed();
  led3.updateLed();

  if (millis() - previousMillis >= 10000) {
    previousMillis = millis();
    Serial.println("Uptime: " + String(previousMillis / 1000) + " seconds");
  }
}
