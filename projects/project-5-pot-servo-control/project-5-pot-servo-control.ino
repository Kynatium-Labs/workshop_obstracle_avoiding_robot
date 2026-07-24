// Project 5: Potentiometer Servo Control - Turn a knob to move a motor

// Hardware: 10k ohm potentiometer, servo motor (e.g. SG90)
// Pins: Potentiometer wiper on A0, Servo signal on Pin 9

// How it works:
// 1. Read the potentiometer value (0-1023)
// 2. Map that range to servo angles (0-180 degrees)
// 3. Move the servo to match the knob position
// 4. Turn the knob left = servo goes to 0, right = servo goes to 180

// Key functions:
// - map(value, fromLow, fromHigh, toLow, toHigh) : rescale a number from one range to another
// - myServo.write(angle) : move servo to the given angle

#include <Servo.h>

Servo myServo;
int servoPin = 9;
int potPin = A0;
int potValue;
int angle;

void setup() {
  myServo.attach(servoPin);
}

void loop() {
  potValue = analogRead(potPin);          // Read ADC (0 - 1023)
  angle = map(potValue, 0, 1023, 0, 180); // Map ADC range to Servo angle range (0° - 180°)
  myServo.write(angle);
  delay(15);
}
