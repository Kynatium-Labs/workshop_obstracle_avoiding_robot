// Analog Read - Read a sensor value as a number from 0 to 1023

// Hardware: Any analog sensor (potentiometer, light sensor, etc.)
// Pins: Sensor on A0

// How it works:
// 1. The Arduino's ADC (Analog-to-Digital Converter) reads the voltage on A0
// 2. It converts 0V-5V into a number from 0 to 1023
// 3. The value is printed to the Serial Monitor every 500ms

// Key functions:
// - analogRead(pin) : returns a number 0-1023 based on the voltage (0V-5V)

const int sensorPin = A0;
int sensorValue = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(sensorPin); // 0 = 0V, 1023 = 5V

  Serial.print("Sensor ADC Value = ");
  Serial.println(sensorValue);

  delay(500);
}
