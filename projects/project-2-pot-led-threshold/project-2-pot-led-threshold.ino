// Project 2: Potentiometer LED Threshold - Turn on LED when knob passes halfway

// Hardware: 10k ohm potentiometer, LED + 220 ohm resistor
// Pins: Potentiometer wiper on A0, LED on Pin 5

// How it works:
// 1. Read the potentiometer's analog value (0-1023)
// 2. Convert it to voltage (0.0V - 5.0V)
// 3. If voltage >= 2.5V (knob past halfway), turn LED on
// 4. Otherwise, turn LED off

int ledPin = 5;
int potPin = A0;
int potValue;
float voltage;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(potPin, INPUT);
}

void loop() {
  potValue = analogRead(potPin);         // 0 - 1023 range
  voltage = potValue * (5.0 / 1023.0);   // Convert to voltage (0.0 - 5.0V)

  // Toggle LED based on 2.5V voltage threshold
  if (voltage >= 2.5) {
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }
}
