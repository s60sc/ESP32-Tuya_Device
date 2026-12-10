// App to control a tuya device with a bespoke app by replacing
// the on board wifi module with a pin compatible ESP32-C3
//
// Either the Tuya MCU or the ESP can be selected as controller. 
// The controller manages the daily schedule and temperature settings.

// s60sc 2022

#include "appGlobals.h"

void setup() {
  bool res = utilsStartup();
  // start webserver
  if (startNetwork()) {
    if (res) {
      appSetup();
      checkMemory();
    }
  }
  checkAppReady();
}

void loop() {
  appSetupDone ? heartBeat() : delay(1000);
}
