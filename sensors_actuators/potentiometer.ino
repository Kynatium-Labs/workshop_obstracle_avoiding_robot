// Potentiometer Sensor - Reading analog voltage & ADC conversion

int potPin = A0;
int potValue;
float voltage;

void setup() {
  pinMode(potPin, INPUT);
  Serial.begin(9600);          // Initialize Serial communication
}

void loop() {
  potValue = analogRead(potPin);         // 0 - 1023 ADC range
  voltage = potValue * (5.0 / 1023.0);   // Convert ADC reading to actual voltage (0-5V)

  Serial.print("ADC Value: ");
  Serial.print(potValue);
  Serial.print("   |   Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  delay(300);
}
