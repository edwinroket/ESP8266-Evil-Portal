#ifndef CONFIG_H
#define CONFIG_H

// =================== CONFIGURACIÓN WIFI ===================
#define AP_SSID "WiFi Visitas"       // Nombre de la red
#define AP_PASSWORD ""                   // Sin contraseña
#define AP_CHANNEL 6                     // Canal WiFi (1-13)
#define AP_MAX_CONNECTIONS 8             // Máximo de clientes
#define AP_HIDDEN false                  // Red visible

// =================== CONFIGURACIÓN DNS ===================
#define DNS_PORT 53                      // Puerto DNS
#define CAPTIVE_PORTAL true              // Redirigir todo el tráfico

// =================== CONFIGURACIÓN SERVIDOR ===================
#define SERVER_PORT 80                   // Puerto HTTP
#define MAX_CREDENTIALS 100              // Máx credenciales guardadas

// =================== TIPOS DE PORTAL ===================
enum PortalType {
  GENERIC,
  OUTLOOK,
  GMAIL
};

// =================== CONFIGURACIÓN PRINCIPAL ===================
#define CURRENT_PORTAL GENERIC           // Cambia a OUTLOOK, GMAIL o GENERIC
#define ADMIN_PASSWORD "admin123"

#endif