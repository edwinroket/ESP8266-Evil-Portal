#ifndef LOGGER_H
#define LOGGER_H

#include <Arduino.h>

class Logger {
public:
  static void begin() {
    Serial.println("\n\n========================================");
    Serial.println("       EVIL PORTAL - ESP8266");
    Serial.println("========================================");
  }
  
  static void log(String message) {
    String timestamp = "[" + String(millis() / 1000) + "s] ";
    Serial.println(timestamp + message);
  }
  
  static void error(String message) {
    log("[ERROR] " + message);
  }
  
  static void warning(String message) {
    log("[WARNING] " + message);
  }
  
  static void capture(String message) {
    log("[CAPTURE] " + message);
  }
};

#endif