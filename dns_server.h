#ifndef DNS_SERVER_H
#define DNS_SERVER_H

#include <DNSServer.h>
#include "config.h"

class DNSServerManager {
public:
  static void setup(DNSServer* dnsServer) {
    if (CAPTIVE_PORTAL) {
      // Redirigir todos los dominios al portal
      dnsServer->start(DNS_PORT, "*", WiFi.softAPIP());
    } else {
      // Redirigir solo dominios específicos
      dnsServer->start(DNS_PORT, "www.google.com", WiFi.softAPIP());
    }
  }
};

#endif