const int LED = 1;   // o prueba con 1, 13, 23 según tu modelo


void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
  delay(500);
  Serial.println("Hola ESP32!");
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(200);
  digitalWrite(LED, LOW);
  delay(200);
}
