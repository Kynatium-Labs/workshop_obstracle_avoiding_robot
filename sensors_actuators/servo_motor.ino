// Servo Motor Control - Angle Sweep

#include <Servo.h>   // Include Arduino Servo library

Servo myServo;       // Create Servo object
int servoPin = 9;    // Servo PWM control pin

void setup() {
  myServo.attach(servoPin);   // Attach servo to pin 9
}

void loop() {
  // Sweep from 0 to 180 degrees
  for (int angle = 0; angle <= 180; angle++) {
    myServo.write(angle);   // Move servo to angle
    delay(15);              // Delay for smooth sweep
  }

  // Sweep back from 180 to 0 degrees
  for (int angle = 180; angle >= 0; angle--) {
    myServo.write(angle);
    delay(15);
  }
}
