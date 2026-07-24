# Kynatium Labs - Arduino Workshop 1

Welcome to **Workshop 1**, an introductory hands-on repository covering core Arduino programming fundamentals, interfacing with common sensors and actuators, and building functional embedded micro-projects.

---

## 📁 Repository Directory Layout

The repository is structured into three main modules:

```
workshop1/
├── basics/                             # Fundamental C++ & Arduino constructs
│   ├── basic_structure.ino             # setup() and loop() layout
│   ├── data_types.ino                  # Data types overview (int, float, char, String)
│   ├── pin_mode.ino                    # Configuring pin directions with pinMode()
│   ├── digital_write.ino               # Toggling digital outputs with digitalWrite()
│   ├── digital_read.ino                # Reading digital inputs with digitalRead()
│   ├── analog_read.ino                 # Analog to Digital Conversion (ADC)
│   ├── analog_write.ino                # Pulse Width Modulation (PWM) output
│   ├── for_loop.ino                    # Iterative control with for loops
│   └── while_loop.ino                  # Conditional control with while loops
│
├── sensors_actuators/                  # Sensor & hardware driver modules
│   ├── active_buzzer.ino               # Active buzzer alert driver
│   ├── passive_buzzer.ino              # Audio tone generation with tone()
│   ├── potentiometer.ino               # Potentiometer voltage divider & ADC math
│   ├── ultrasonic_sensor.ino           # HC-SR04 ultrasonic distance calculation
│   ├── servo_motor.ino                 # Servo motor positional control
│   └── l298_motor_driver.ino           # DC Motor control with L298N driver
│
└── projects/                           # Complete integrated mini-projects
    ├── project-1-led-blink/            # Basic LED Blink circuit
    ├── project-2-pot-led-threshold/    # Potentiometer LED threshold controller
    ├── project-3-button-led-control/   # Push-button controlled LED
    ├── project-4-ultrasonic-buzzer-alarm/ # Ultrasonic proximity alert system
    └── project-5-pot-servo-control/    # Potentiometer controlled servo angle
```

---

## 🛠 Required Hardware & Tools

- **Microcontroller**: Arduino Uno R3 / R4 or compatible development board
- **Sensors**: HC-SR04 Ultrasonic Sensor, 10kΩ Potentiometer
- **Actuators**: SG90 Micro Servo Motor, Active Buzzer, Passive Buzzer, DC Motors with L298N Driver
- **General Components**: LEDs, Tactile Push Buttons, 220Ω & 10kΩ Resistors, Breadboard, Jumper Wires
- **Software**: Arduino IDE 2.x, PlatformIO, or VS Code with Arduino Extension

---

## 🚀 Getting Started

1. Open any `.ino` sketch from `basics/`, `sensors_actuators/`, or inside `projects/` using the **Arduino IDE**.
2. Select your target board (`Tools -> Board -> Arduino Uno`) and serial port (`Tools -> Port`).
3. Click **Upload** to compile and upload the program to your microcontroller.