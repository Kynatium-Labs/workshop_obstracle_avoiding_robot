// Digital Write - Turn things ON and OFF with digitalWrite()

// Hardware: LED + 220 ohm resistor
// Pins: LED on Pin 7

// How it works:
// 1. Set pin HIGH to send 5V (LED turns on)
// 2. Wait 1 second
// 3. Set pin LOW to send 0V (LED turns off)
// 4. Wait 1 second, then repeat forever

// Key functions:
// - digitalWrite(pin, HIGH/LOW) : set a pin to 5V (on) or 0V (off)
// - delay(ms) : pause the program for a number of milliseconds

#define LED_PIN 7

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // 5V -> LED on
  delay(1000);
  digitalWrite(LED_PIN, LOW);  // 0V -> LED off
  delay(1000);
}
