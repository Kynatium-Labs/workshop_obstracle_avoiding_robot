// Digital Read - Read whether a button is pressed or released

// Hardware: Tactile push button (no resistor needed — we use the internal pull-up)
// Pins: Button on Pin 2

// Wiring:
// Button side A -> Pin 2
// Button side B -> GND
//
// Why no external resistor?
// INPUT_PULLUP enables a built-in resistor inside the Arduino that holds
// the pin at HIGH (5V) by default. Pressing the button connects Pin 2
// to GND, pulling it LOW. This is the simplest button wiring possible.
//
// Note: because of the pull-up, the logic is inverted:
//   Button pressed  -> digitalRead() returns LOW  (0)
//   Button released -> digitalRead() returns HIGH (1)

// Key functions:
// - digitalRead(pin)        : returns HIGH (1) or LOW (0)
// - pinMode(pin, INPUT_PULLUP) : set pin as input with internal pull-up resistor
// - Serial.println(value)   : print a value to the Serial Monitor

const int BUTTON_PIN = 2;

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP); // Enable internal pull-up resistor
  Serial.begin(9600);                // Start serial communication
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN); // Read the button

  if (buttonState == LOW) {          // LOW = pressed (pull-up inverts logic)
    Serial.println("Pressed");
  } else {
    Serial.println("Released");
  }

  delay(100);                        // Small delay to avoid flooding Serial Monitor
}
