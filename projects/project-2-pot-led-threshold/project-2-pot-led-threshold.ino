// Project 2: Potentiometer Voltage Controlled LED Threshold Switch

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
