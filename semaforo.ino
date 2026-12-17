const int PIN_LED = 2;
const int INTERVALO_MS = 2000;

void setup() {
  pinMode(PIN_LED, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(PIN_LED, HIGH);
  delay(INTERVALO_MS);
  digitalWrite(PIN_LED, LOW);
  delay(INTERVALO_MS);
  Serial.println("Parpadeo ejecutado");
}
