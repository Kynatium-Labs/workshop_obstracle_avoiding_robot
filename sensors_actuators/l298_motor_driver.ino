// L298N Motor Driver - Control a DC motor's direction and speed

// Hardware: L298N motor driver module + DC motor
// Pins: IN1 on Pin 3, IN2 on Pin 4, ENA (speed) on Pin 5

// How it works:
// 1. IN1 and IN2 control direction:
//    - IN1=HIGH, IN2=LOW  -> motor spins forward
//    - IN1=LOW,  IN2=HIGH -> motor spins backward
//    - Both LOW           -> motor stops
// 2. ENA controls speed via PWM (0=stopped, 255=full speed)
// 3. This sketch runs: forward full speed -> stop -> backward half speed -> stop

// Key functions:
// - analogWrite(pin, value) : set motor speed (0-255)

const int in1Pin = 3;
const int in2Pin = 4;
const int enableAPin = 5; // Must be a PWM pin (~)

void setup() {
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);
  pinMode(enableAPin, OUTPUT);
}

void loop() {
  // Forward at full speed
  digitalWrite(in1Pin, HIGH);
  digitalWrite(in2Pin, LOW);
  analogWrite(enableAPin, 255);
  delay(2000);

  // Stop
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  delay(1000);

  // Backward at half speed
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, HIGH);
  analogWrite(enableAPin, 128);
  delay(2000);

  // Stop
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  delay(1000);
}
