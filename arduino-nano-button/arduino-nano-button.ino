#include "Arduino.h"

const uint8_t BTN_PIN = 9;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(BTN_PIN, INPUT_PULLUP);
}

void loop() {
  // put your main code here, to run repeatedly:
  bool down = (digitalRead(BTN_PIN) == LOW);
  Serial.println(down ? "DOWN" : "UP");
  delay(200);
}
