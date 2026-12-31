const int sensorPin = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int nyLys = analogRead(sensorPin);
  Serial.println(nyLys);
  delay(100);
}
