// Analog Write (PWM) - Control LED brightness with a value from 0 to 255

// Hardware: LED + 220 ohm resistor
// Pins: LED on Pin 7

// How it works:
// 1. analogWrite() sends a PWM (Pulse Width Modulation) signal
// 2. PWM rapidly switches the pin on/off to simulate a voltage between 0V and 5V
// 3. Value 0 = fully off, 255 = fully on, 128 = ~50% brightness
// 4. Only works on PWM-capable pins (marked with ~ on the board)

// Key functions:
// - analogWrite(pin, value) : output a PWM signal (0-255)

#define LED_PIN 7

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  analogWrite(LED_PIN, 26); // ~10% brightness
}
