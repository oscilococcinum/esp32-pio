#include "Arduino.h"

enum interuptBeh {
  RISING,
  FALLING,
  CHANGE,
  LOW,
  HIGH
};

class esp {
  protected:
    int ledId = 2;

  public:
    esp() {
      pinMode(ledId, OUTPUT);
    }

    void ledOn() {
      digitalWrite(ledId, HIGH);
    }

    void ledOff() {
      digitalWrite(ledId, LOW);
    }

    void attInterupt(int Pin, void(*handlingFunc)(), behaviour) {
      attachInterrupt(digitalPinToInterrupt(Pin), handlingFunc, interuptBeh behaviour);
    }
};

esp device = esp();
void setup() {}

void loop() {
  device.ledOn();
  delay(100);
  device.ledOff();
  delay(100);
}
