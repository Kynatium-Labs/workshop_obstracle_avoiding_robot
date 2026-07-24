// Potentiometer - Read a knob position as voltage

// Hardware: 10k ohm potentiometer
// Pins: Potentiometer wiper (middle pin) on A0, outer pins to 5V and GND

// How it works:
// 1. Turning the knob changes the voltage on the middle pin (0V to 5V)
// 2. analogRead() converts that voltage into a number 0-1023
// 3. We calculate the actual voltage with: ADC * (5.0 / 1023.0)
// 4. Both the raw ADC value and voltage are printed to Serial Monitor

// Key functions:
// - analogRead(pin) : read analog voltage as 0-1023

int potPin = A0;
int potValue;
float voltage;

void setup() {
  pinMode(potPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  potValue = analogRead(potPin);           // 0-1023
  voltage = potValue * (5.0 / 1023.0);    // Convert to volts

  Serial.print("ADC Value: ");
  Serial.print(potValue);
  Serial.print("   |   Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  delay(300);
}
