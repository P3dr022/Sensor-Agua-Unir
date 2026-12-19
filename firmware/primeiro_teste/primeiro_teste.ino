#include <Arduino.h>

// Projeto PIBITI - UNIR | PVN2109-2026
// Teste inicial do ESP32 e da comunicação serial.

unsigned long ultimoEnvio = 0;
const unsigned long intervalo = 2000;

void setup() {
  Serial.begin(115200);
  delay(1500);
  Serial.println("Projeto PIBITI - UNIR");
  Serial.println("ESP32 inicializado!");
}

void loop() {
  unsigned long agora = millis();
  if (agora - ultimoEnvio >= intervalo) {
    ultimoEnvio = agora;
    Serial.print("ESP32 funcionando | Tempo: ");
    Serial.print(agora / 1000);
    Serial.println(" segundos");
  }
}
