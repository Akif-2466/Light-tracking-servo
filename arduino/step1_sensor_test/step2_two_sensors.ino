// Light-tracking-servo
// Step 2: We have two phototransistors, and calculate difference
// Print their readings for both of them and their difference at 9600 baud
// On circuit connect both at 5V, resistor 10kΩ, analog node, GND


const int sensorPin1 = A0;
const int sensorPin2 = A2;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int nyLys1 = analogRead(sensorPin1);
  int nyLys2 = analogRead(sensorPin2);
  int differanse = nyLys1 - nyLys2;
  Serial.print("A0: ");
  Serial.print(nyLys1);
  Serial.print(" A2: ");
  Serial.print(nyLys2);
  Serial.print(" Differanse: ");
  Serial.println(differanse);
  delay(100);
}
