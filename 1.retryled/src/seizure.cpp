#include "esp32-hal.h"
#include <Arduino.h>


#define LED_PIN 2

void setup() {
  pinMode(LED_PIN, OUTPUT);
  randomSeed(micros());
  Serial.begin(115200);
}

void loop() {
    int setrandom = random(1,100);
    if(setrandom < 80){
        digitalWrite(LED_PIN, HIGH);
        delay(50);
        digitalWrite(LED_PIN, LOW);    
        delay(50);
    } else {
        digitalWrite(LED_PIN, HIGH);
        delay(500);
        digitalWrite(LED_PIN, LOW);
        delay(500);
    }
    Serial.print("value:");
    Serial.println(setrandom);
}