# Project 4: Ultrasonic Buzzer Alarm

A proximity alarm that sounds a buzzer when an object gets closer than 10cm.

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

## How It Works

1. The ultrasonic sensor sends a sound pulse from the Trig pin
2. The pulse bounces off an object and returns to the Echo pin
3. `pulseIn()` measures how long the echo took (microseconds)
4. Distance is calculated: `time × 0.034 / 2` (speed of sound, divided by 2 because the sound goes there **and** back)
5. If distance ≤ 10cm → buzzer turns **on**
6. If distance > 10cm → buzzer stays **off**

## Components

- Arduino Uno
- HC-SR04 ultrasonic sensor
- Active buzzer
- Breadboard + jumper wires

## Wiring

| Component | Connect To |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 Trig | Pin 9 |
| HC-SR04 Echo | Pin 10 |
| HC-SR04 GND | GND |
| Buzzer (+) | Pin 8 |
| Buzzer (−) | GND |

## What You'll Learn

- `pulseIn()` — measuring pulse duration
- Ultrasonic distance calculation
- Combining a sensor + actuator with conditional logic
