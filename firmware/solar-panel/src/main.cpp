#include <Arduino.h>

void setup() {
  Serial.begin(9600);

}

void loop() {
  int rawPanel = analogRead(A0);
  float panelVolts = rawPanel * (5.0/1023);
  Serial.println(panelVolts);
  delay(1000); 
}