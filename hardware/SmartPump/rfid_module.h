#ifndef RFID_MODULE_H
#define RFID_MODULE_H

#include <SPI.h>
#include <MFRC522.h>
#include "config.h"

MFRC522 mfrc522(SS_PIN, RST_PIN);

void RFID_init() {
  SPI.begin();
  mfrc522.PCD_Init();
}

bool RFID_check() {
  if (!mfrc522.PICC_IsNewCardPresent()) return false;
  if (!mfrc522.PICC_ReadCardSerial()) return false;

  String tag = "";
  for (byte i = 0; i < mfrc522.uid.size; i++) {
    tag += String(mfrc522.uid.uidByte[i], HEX);
  }

  tag.toUpperCase();

  // Example authorized tag
  if (tag == "93B57A4D") { 
    return true; 
  }
  return false;
}

#endif
