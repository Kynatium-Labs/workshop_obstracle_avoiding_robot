# Project 2: Potentiometer LED Threshold

Turn a knob to control an LED — it lights up when the knob passes halfway.

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

## How It Works

1. Read the potentiometer's analog value (0–1023) on pin A0
2. Convert it to voltage: `ADC * (5.0 / 1023.0)` → gives 0.0V to 5.0V
3. If voltage ≥ 2.5V (knob past halfway) → LED **on**
4. If voltage < 2.5V → LED **off**

## Components

- Arduino Uno
- 10kΩ potentiometer
- LED + 220Ω resistor
- Breadboard + jumper wires

## Wiring

| Component | Connect To |
|---|---|
| Potentiometer outer pins | 5V and GND |
| Potentiometer middle pin (wiper) | A0 |
| LED long leg (+) | 220Ω resistor → Pin 5 |
| LED short leg (−) | GND |

## What You'll Learn

- `analogRead()` — reading a value from 0 to 1023
- Converting ADC values to real-world voltage
- Using `if/else` to make decisions based on sensor input
