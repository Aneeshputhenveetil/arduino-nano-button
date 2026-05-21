#include "Arduino.h"

const uint8_t BTN_PIN = 9;

static bool prev_status;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(BTN_PIN, INPUT_PULLUP);
  prev_status = (digitalRead(BTN_PIN) == LOW);
}

void loop() {
  bool button_status = (digitalRead(BTN_PIN) == LOW);
  if(button_status != prev_status)
  {

    Serial.println(button_status ? "HIGH" : "LOW");

    prev_status = button_status;
  }
}
