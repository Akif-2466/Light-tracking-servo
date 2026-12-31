// Light-tracking-servo
// Step 1: Single phototransistor test
// Reads A0 and prints the raw ADC value (0-1023) to Serial Monitor at 9600 baud.
// Circuit: 5V -> phototransistor -> A0 node -> 10kΩ -> GND

const int sensorPin = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int nyLys = analogRead(sensorPin);
  Serial.println(nyLys);
  delay(100);
}
