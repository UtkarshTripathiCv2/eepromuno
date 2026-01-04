#include <EEPROM.h>

void setup() {
  Serial.begin(9600);

  // Reading from the specific addresses we wrote to earlier
  // Note: EEPROM.read() returns a byte (0-255)
  int val1 = EEPROM.read(0);
  int val2 = EEPROM.read(100);
  int val3 = EEPROM.read(200);
  int val4 = EEPROM.read(500);
  int val5 = EEPROM.read(1023);

  // Printing the results to Serial Monitor
  Serial.println(val1);  // Should print 10
  Serial.println(val2);  // Should print 55
  Serial.println(val3);  // Should print 245
  Serial.println(val4);  // Should print 63
  Serial.println(val5);  // Should print 255
}

void loop() {
  // Empty loop
}
