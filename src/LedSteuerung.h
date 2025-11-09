#ifndef LED_STEUERUNG_H
#define LED_STEUERUNG_H

class LedSteuerung {
private:
  unsigned int ledPin;
  unsigned int buttonPin;
  unsigned long lastPressed;
  bool buttonPressed;
public:
  LedSteuerung(unsigned int pinLed, unsigned int pinButton);
  void updateLed();
};

#endif
