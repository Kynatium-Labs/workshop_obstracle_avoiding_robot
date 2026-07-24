# Project 2: Potentiometer LED Threshold Controller

Reads an analog potentiometer on pin `A0`, converts the raw ADC value to a voltage range (0.0V - 5.0V), and turns ON an LED on Pin 5 when the input voltage reaches or exceeds 2.5V.

## Components Required
- Arduino Uno
- 10kΩ Potentiometer
- LED & 220Ω Resistor
- Breadboard & Jumpers

## Pinout Map
- **Potentiometer VCC / GND** -> 5V & GND
- **Potentiometer Wiper (Middle Pin)** -> **A0**
- **LED Anode** -> **Pin 5**
- **LED Cathode** -> **GND**
