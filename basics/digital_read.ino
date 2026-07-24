// Digital Input - Reading a button state with digitalRead()

const int buttonPin = 2;
int buttonState = 0;

void setup() {
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonPin);
  Serial.print("Button State: ");
  Serial.println(buttonState);
  delay(100);
}
