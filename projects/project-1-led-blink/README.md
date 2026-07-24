# Project 1: LED Blink

Turn an LED on and off every second — the "Hello World" of Arduino.

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

## How It Works

1. Set Pin 7 to `HIGH` (5V) — the LED turns **on**
2. Wait 1 second
3. Set Pin 7 to `LOW` (0V) — the LED turns **off**
4. Wait 1 second, repeat forever

## Components

- Arduino Uno
- LED (any color)
- 220Ω resistor
- Breadboard + jumper wires

## Wiring

| Component | Connect To |
|---|---|
| LED long leg (+) | 220Ω resistor → Pin 7 |
| LED short leg (−) | GND |

## What You'll Learn

- `pinMode()` — setting a pin as output
- `digitalWrite()` — turning a pin on/off
- `delay()` — pausing the program
