#ifndef CONFIG_H
#define CONFIG_H

// Configuración del proyecto
#define PROJECT_VERSION "1.0.0"
#define PROJECT_NAME "ESP32-Firmware-Template"

// Configuración de pines
#define LED_PIN 2
#define BUTTON_PIN 0

// Configuración de comunicación
#define SERIAL_BAUDRATE 115200
#define WIFI_TIMEOUT 10000

// Configuración de debug
#ifdef DEBUG
  #define DEBUG_PRINT(x) Serial.print(x)
  #define DEBUG_PRINTLN(x) Serial.println(x)
#else
  #define DEBUG_PRINT(x)
  #define DEBUG_PRINTLN(x)
#endif

#endif // CONFIG_H