#ifndef RELAY_CONTROL_H
#define RELAY_CONTROL_H

#include "config.h"

void Relay_init() {
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW); // relay off
}

void Relay_on() {
  digitalWrite(RELAY_PIN, HIGH);
}

void Relay_off() {
  digitalWrite(RELAY_PIN, LOW);
}

#endif
