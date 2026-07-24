// Pin Mode - Tell the Arduino whether a pin sends or receives signals

// Hardware: LED + 220 ohm resistor (optional, just to test the pin)
// Pins: LED on Pin 7

// How it works:
// 1. Every pin must be set to OUTPUT (send signals) or INPUT (receive signals)
// 2. pinMode() is called once in setup() before using the pin
// 3. OUTPUT = you control the pin (LEDs, buzzers, motors)
//    INPUT  = you read from the pin (buttons, sensors)

// Key functions:
// - pinMode(pin, mode) : set a pin as OUTPUT or INPUT

#define LED_PIN 7

void setup() {
  pinMode(LED_PIN, OUTPUT); // Pin 7 will send signals (e.g. to an LED)
  digitalWrite(LED_PIN, HIGH);   // Turn the LED on
}

void loop() {
  // Pin is configured and ready to use with digitalWrite() or analogWrite()
}
