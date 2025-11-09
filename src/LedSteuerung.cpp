#include "LedSteuerung.h"

#include "Arduino.h"

LedSteuerung::LedSteuerung(unsigned int pinLed, unsigned int pinButton) {
  ledPin = pinLed;
  buttonPin = pinButton;
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  digitalWrite(ledPin, LOW);
  lastPressed = 0;
  buttonPressed = false;
}

void LedSteuerung::updateLed() {
  if (digitalRead(buttonPin)) {  // not pressed
    if (buttonPressed && millis() - lastPressed < 500) {
      digitalWrite(ledPin, millis() % 200 > 100 ? HIGH : LOW);
    } else {
      digitalWrite(ledPin, LOW);
      buttonPressed = false;
    }
  } else {
    lastPressed = millis();
    buttonPressed = true;
    digitalWrite(ledPin, HIGH);
  }
}
