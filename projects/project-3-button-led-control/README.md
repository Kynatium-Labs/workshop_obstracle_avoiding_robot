# Project 3: Button LED Control

Press a button to turn on an LED. Release it to turn it off.

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

## How It Works

1. `digitalRead()` checks if the button is pressed (`HIGH`) or released (`LOW`)
2. If pressed → LED turns **on**
3. If released → LED turns **off**

## Components

- Arduino Uno
- Tactile push button
- 10kΩ pull-down resistor
- LED + 220Ω resistor
- Breadboard + jumper wires

## Wiring

| Component | Connect To |
|---|---|
| Button one side | 5V |
| Button other side | Pin 2 + 10kΩ resistor to GND |
| LED long leg (+) | 220Ω resistor → Pin 5 |
| LED short leg (−) | GND |

> **Why the 10kΩ resistor?** It's a "pull-down" resistor. Without it, Pin 2 floats when the button is released and gives random readings. The resistor holds it at a clean 0V.

## What You'll Learn

- `digitalRead()` — reading HIGH or LOW from a pin
- Pull-down resistors — why they're needed
- `if/else` — reacting to button state
