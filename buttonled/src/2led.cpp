#include <Arduino.h>

#define PIN_LED 2
#define PIN_BUTTON 13
#define PIN_LED2 41


void setup() {
 
  pinMode(PIN_LED, OUTPUT);
  pinMode(PIN_LED2, OUTPUT);
  pinMode(PIN_BUTTON, INPUT);

}

void loop() {
 if (digitalRead(PIN_BUTTON) == HIGH) {
    digitalWrite(PIN_LED, HIGH);
    digitalWrite(PIN_LED2, HIGH);
  } else {
    digitalWrite(PIN_LED, LOW);
    digitalWrite(PIN_LED2, LOW);
  }
}
