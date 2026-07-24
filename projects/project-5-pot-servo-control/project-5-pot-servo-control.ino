// Project 5: Potentiometer Controlled Servo Motor Angle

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
