#include <Arduino.h>

// Pin del LED integrado
#define LED_BUILTIN 2

void setup()
{
  // Inicializar comunicación serie
  Serial.begin(115200);

  // Configurar pin del LED como salida
  pinMode(LED_BUILTIN, OUTPUT);

  // Mensaje de inicio
  Serial.println("ESP32 iniciado correctamente!");
  Serial.println("Proyecto PlatformIO funcionando...");
}

void loop()
{
  // Encender LED
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("LED ON");
  delay(1000);

  // Apagar LED
  digitalWrite(LED_BUILTIN, LOW);
  Serial.println("LED OFF");
  delay(1000);
}