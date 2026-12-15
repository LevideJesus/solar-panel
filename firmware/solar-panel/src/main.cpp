#include <Arduino.h>

void setup() {
  Serial.begin(9600);

}

void loop() {
  int rawPanel = analogRead(A0);
  Serial.println(rawPanel);
  delay(1000); 

}