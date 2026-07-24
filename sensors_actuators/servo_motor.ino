// Servo Motor - Move a motor to any angle between 0 and 180 degrees

// Hardware: Servo motor (e.g. SG90)
// Pins: Servo signal wire on Pin 9

// How it works:
// 1. The Servo library controls the motor's angle via PWM
// 2. First loop sweeps from 0 to 180 degrees (one degree at a time)
// 3. Second loop sweeps back from 180 to 0 degrees
// 4. 15ms delay between steps keeps the movement smooth

// Key functions:
// - myServo.attach(pin) : connect the servo to a pin
// - myServo.write(angle) : move servo to an angle (0-180)

#include <Servo.h>

Servo myServo;
int servoPin = 9;

void setup() {
  myServo.attach(servoPin);
}

void loop() {
  // Sweep forward: 0 -> 180
  for (int angle = 0; angle <= 180; angle++) {
    myServo.write(angle);
    delay(15);
  }

  // Sweep back: 180 -> 0
  for (int angle = 180; angle >= 0; angle--) {
    myServo.write(angle);
    delay(15);
  }
}
