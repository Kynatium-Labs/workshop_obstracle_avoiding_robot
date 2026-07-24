// Project 3: Push Button LED Control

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
