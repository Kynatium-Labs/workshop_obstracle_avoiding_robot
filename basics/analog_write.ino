// Analog Output (PWM) - Controlling LED brightness with analogWrite()

#define LED_PIN 7

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // Set PWM brightness level (0 - 255)
  analogWrite(LED_PIN, 26);
}
