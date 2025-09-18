#ifndef POWER_MONITOR_H
#define POWER_MONITOR_H

#include "config.h"

float readBatteryVoltage() {
  int raw = analogRead(BATT_PIN);
  float voltage = (raw / 1023.0) * 25.0; // assuming divider for 0-25V
  return voltage;
}

int readPotValue() {
  return analogRead(POT_PIN);
}

#endif
