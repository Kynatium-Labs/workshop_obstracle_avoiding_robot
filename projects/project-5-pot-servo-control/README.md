# Project 5: Potentiometer Servo Control

Turn a knob to control the angle of a servo motor — knob left = 0°, knob right = 180°.

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

## How It Works

1. Read the potentiometer value on A0 (0–1023)
2. `map()` converts that range to servo angles (0–180°)
3. `myServo.write(angle)` moves the servo to match the knob position
4. Updates continuously — the servo follows the knob in real time

## Components

- Arduino Uno
- 10kΩ potentiometer
- Servo motor (e.g. SG90)
- Breadboard + jumper wires

## Wiring

| Component | Connect To |
|---|---|
| Potentiometer outer pins | 5V and GND |
| Potentiometer middle pin (wiper) | A0 |
| Servo signal (orange/yellow) | Pin 9 |
| Servo VCC (red) | 5V |
| Servo GND (brown/black) | GND |

## What You'll Learn

- `map(value, fromLow, fromHigh, toLow, toHigh)` — rescaling a number from one range to another
- Combining analog input with servo output
- The `<Servo.h>` library
