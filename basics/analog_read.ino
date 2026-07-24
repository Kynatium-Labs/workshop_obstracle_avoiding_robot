// Analog Input - Reading analog sensor values (ADC 0-1023)

const int sensorPin = A0;
int sensorValue = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(sensorPin); // Read 10-bit ADC value (0 - 1023)

  Serial.print("Sensor ADC Value = ");
  Serial.println(sensorValue);

  delay(500);
}
