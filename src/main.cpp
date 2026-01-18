#include <Arduino.h>

void setup() {
  // Für manche S3-USB-CDC Setups ist ein kleines Warten nötig
  Serial.begin(115200);
  delay(2000);
  Serial.println();
  Serial.println("HELLO FROM ESP32-S3");
}

void loop() {
  Serial.println("tick");
  delay(1000);
}
