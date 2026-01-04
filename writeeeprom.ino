#include <EEPROM.h>

void setup() {
  Serial.begin(9600);
  Serial.println("Writing data to EEPROM...");

  // Writing the specific values to the specific addresses
  EEPROM.write(0, 10);
  EEPROM.write(100, 55);
  EEPROM.write(200, 245);
  EEPROM.write(500, 63);
  EEPROM.write(1023, 255); // 255 is the default value of empty EEPROM

  Serial.println("Done! Now upload the Read code.");
}

void loop() {
  // Empty loop
}
