#ifndef WIFI_MANAGER_H
#define WIFI_MANAGER_H

#include <ESP8266WiFi.h>
#include "config.h"

class WiFiManager {
public:
  static void setupAP() {
    WiFi.mode(WIFI_AP);
    WiFi.softAPConfig(
      IPAddress(192, 168, 4, 1),      // IP del AP
      IPAddress(192, 168, 4, 1),      // Gateway
      IPAddress(255, 255, 255, 0)     // Máscara
    );
    
    WiFi.softAP(
      AP_SSID,
      AP_PASSWORD,
      AP_CHANNEL,
      AP_HIDDEN,
      AP_MAX_CONNECTIONS
    );
  }
};

#endif