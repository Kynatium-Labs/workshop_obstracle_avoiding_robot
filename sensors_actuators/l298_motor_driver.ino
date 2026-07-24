// L298N Motor Driver - DC Motor Direction & Speed Control Template

// Pin definitions
const int in1Pin = 3;
const int in2Pin = 4;
const int enableAPin = 5; // PWM pin for speed control

void setup() {
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);
  pinMode(enableAPin, OUTPUT);
}

void loop() {
  // Drive motor Forward at full speed
  digitalWrite(in1Pin, HIGH);
  digitalWrite(in2Pin, LOW);
  analogWrite(enableAPin, 255);
  delay(2000);

  // Stop Motor
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  delay(1000);

  // Drive motor Backward at half speed
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, HIGH);
  analogWrite(enableAPin, 128);
  delay(2000);

  // Stop Motor
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  delay(1000);
}
