#ifndef CONFIG_H
#define CONFIG_H

// RFID
#define SS_PIN 10
#define RST_PIN 9

// OLED (I2C default SDA=A4, SCL=A5 on Nano Every)

// Relay
#define RELAY_PIN 7

// Potentiometer
#define POT_PIN A0

// Battery sense
#define BATT_PIN A1

// Thresholds
#define MIN_BATT_VOLT 11.5
#define MAX_BATT_VOLT 14.4

#endif
