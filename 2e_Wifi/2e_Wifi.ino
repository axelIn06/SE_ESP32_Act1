#include <WiFi.h>
const char* ssid = "ARANIBAR-2.4GHZ";
const char* pass = "mamacha2018";

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);
  Serial.print("Conectando");

  unsigned long startAttemptTime = millis();

  // Intentar conectar máximo 10 segundos
  while (WiFi.status() != WL_CONNECTED && 
         millis() - startAttemptTime < 10000) { 
    delay(500); 
    Serial.print("."); 
  }

  if(WiFi.status() == WL_CONNECTED){
    Serial.println("\nConectado! IP: " + WiFi.localIP().toString());
  } else {
    Serial.println("\nNo se pudo conectar al WiFi.");
  }
}

void loop(){}
