// Digital Read - Check if a button is pressed with digitalRead()

// Hardware: Tactile push button + 10k ohm pull-down resistor
// Pins: Button on Pin 2

// How it works:
// 1. Button connects Pin 2 to 5V when pressed
// 2. Pull-down resistor keeps Pin 2 at 0V when button is not pressed
// 3. digitalRead() returns HIGH (pressed) or LOW (not pressed)
// 4. Print the state to Serial Monitor

// Key functions:
// - digitalRead(pin) : returns HIGH (1) or LOW (0)

const int buttonPin = 2;
int buttonState = 0;

void setup() {
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonPin);
  Serial.print("Button State: ");
  Serial.println(buttonState); // 1 = pressed, 0 = not pressed
  delay(100);
}
