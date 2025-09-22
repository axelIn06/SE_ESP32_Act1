#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "iPhone de Axel"; 
const char* pass = "axelin25";

WebServer server(80);

// Página principal personalizada
void handleRoot() {
  String page = "<!DOCTYPE html><html>";
  page += "<head><meta charset='UTF-8'><title>ESP32 de Axel</title>";
  page += "<style>body{font-family:Arial;text-align:center;background:#fafafa;} ";
  page += "h1{color:#2c3e50;} p{color:#555;} ul{list-style:none;} </style></head>";
  page += "<body>";
  page += "<h1>Servidor Web en ESP32</h1>";
  page += "<p>Bienvenido al servidor del <b>ESP32 de Axel</b> 🚀</p>";
  page += "<ul>";
  page += "<li><b>Nombre:</b> Axel Aranibar</li>";
  page += "<li><b>Dispositivo:</b> ESP32 WROOM</li>";
  page += "<li><b>Proyecto:</b> Servidor Web Básico</li>";
  page += "</ul>";
  page += "<p>Este servidor corre directamente en el ESP32 📡</p>";
  page += "</body></html>";

  server.send(200, "text/html", page);
}

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);

  Serial.print("Conectando a WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConectado!");
  Serial.print("IP asignada: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.begin();
  Serial.println("Servidor web iniciado");
}

void loop() {
  server.handleClient();
}
