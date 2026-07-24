// Project 3: Button LED Control - Press a button to light up an LED

// Hardware: Tactile push button + 10k ohm pull-down resistor, LED + 220 ohm resistor
// Pins: Button on Pin 2, LED on Pin 5

// How it works:
// 1. Read the button state with digitalRead()
// 2. If button is pressed (HIGH), turn LED on
// 3. If button is released (LOW), turn LED off

int ledPin = 5;
int buttonPin = 2;
int buttonState;

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  if (buttonState == HIGH) {
    digitalWrite(ledPin, HIGH); // Turn LED ON when button is pressed
  } else {
    digitalWrite(ledPin, LOW);  // Turn LED OFF when button released
  }
}
