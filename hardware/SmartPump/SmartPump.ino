#include "config.h"
#include "rfid_module.h"
#include "oled_display.h"
#include "relay_control.h"
#include "power_monitor.h"

void setup() {
  Serial.begin(9600);
  RFID_init();
  OLED_init();
  Relay_init();
  OLED_show("System Init", "Waiting RFID...");
}

void loop() {
  float battVolt = readBatteryVoltage();
  int potVal = readPotValue();

  // Show status
  OLED_show("Batt: " + String(battVolt,1) + "V", "Thresh:" + String(potVal), "RFID...");

  if (RFID_check()) {
    if (battVolt > MIN_BATT_VOLT) {
      Relay_on();
      OLED_show("Pump: ON", "Batt OK");
      delay(5000); // run pump for demo
      Relay_off();
    } else {
      OLED_show("Low Batt!", "Pump Blocked");
    }
  }

  delay(500);
}
