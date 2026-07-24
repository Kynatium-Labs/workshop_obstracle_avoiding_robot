# Kynatium Labs — Workshop on Obstacle Avoiding Robot

![Arduino](https://shieldcn.dev/badge/Arduino-Uno-blue.svg?logo=arduino)
![License](https://shieldcn.dev/badge/License-MIT-green.svg)
![Level](https://shieldcn.dev/badge/Level-Beginner-orange.svg)

Hands-on workshop covering Arduino fundamentals — from blinking an LED to controlling motors with sensors.

---

## What's Inside

```
workshop_obstracle_avoiding_robot/
├── basics/                                # Programming fundamentals
│   ├── basic_structure.ino                # setup() and loop()
│   ├── data_types.ino                     # int, float, char, String
│   ├── pin_mode.ino                       # INPUT vs OUTPUT
│   ├── digital_write.ino                  # Turning things on/off
│   ├── digital_read.ino                   # Reading button presses
│   ├── analog_read.ino                    # Reading sensor values (0-1023)
│   ├── analog_write.ino                   # PWM / LED brightness
│   ├── for_loop.ino                       # Counting loops
│   └── while_loop.ino                     # Conditional loops
│
├── sensors_actuators/                     # Hardware components
│   ├── active_buzzer.ino                  # On/off beeping
│   ├── passive_buzzer.ino                 # Playing tones with tone()
│   ├── potentiometer.ino                  # Reading knob position
│   ├── ultrasonic_sensor.ino              # Measuring distance
│   ├── servo_motor.ino                    # Angle control (0-180°)
│   └── l298_motor_driver.ino             # DC motor speed & direction
│
└── projects/                              # Put it all together
    ├── project-1-led-blink/               # Blink an LED
    ├── project-2-pot-led-threshold/       # Knob-controlled LED switch
    ├── project-3-button-led-control/      # Button-controlled LED
    ├── project-4-ultrasonic-buzzer-alarm/  # Proximity alarm
    └── project-5-pot-servo-control/       # Knob-controlled servo
```

---

## Projects

| #   | Project                 | What It Does                          | Simulation                                                                                                                             |
| --- | ----------------------- | ------------------------------------- | -------------------------------------------------------------------------------------------------------------------------------------- |
| 1   | LED Blink               | Blink an LED every second             | [![Tinkercad](https://shieldcn.dev/badge/Simulate-Tinkercad-orange.svg?variant=outline)](https://www.tinkercad.com/things/PLACEHOLDER) |
| 2   | Pot LED Threshold       | LED turns on when knob passes halfway | [![Tinkercad](https://shieldcn.dev/badge/Simulate-Tinkercad-orange.svg?variant=outline)](https://www.tinkercad.com/things/PLACEHOLDER) |
| 3   | Button LED Control      | Press button to light up LED          | [![Tinkercad](https://shieldcn.dev/badge/Simulate-Tinkercad-orange.svg?variant=outline)](https://www.tinkercad.com/things/PLACEHOLDER) |
| 4   | Ultrasonic Buzzer Alarm | Buzzer sounds when object < 10cm      | [![Tinkercad](https://shieldcn.dev/badge/Simulate-Tinkercad-orange.svg?variant=outline)](https://www.tinkercad.com/things/PLACEHOLDER) |
| 5   | Pot Servo Control       | Turn knob to move servo 0°–180°       | [![Tinkercad](https://shieldcn.dev/badge/Simulate-Tinkercad-orange.svg?variant=outline)](https://www.tinkercad.com/things/PLACEHOLDER) |

---

## Hardware You'll Need

| Category  | Components                                                          |
| --------- | ------------------------------------------------------------------- |
| Board     | Arduino Uno R3/R4 or compatible                                     |
| Sensors   | HC-SR04 ultrasonic sensor, 10kΩ potentiometer                       |
| Actuators | SG90 servo, active buzzer, passive buzzer, DC motor + L298N driver  |
| Basics    | LEDs, push buttons, 220Ω & 10kΩ resistors, breadboard, jumper wires |

---

## Getting Started

1. Install the [Arduino IDE](https://www.arduino.cc/en/software)
2. Open any `.ino` file
3. Select your board: **Tools → Board → Arduino Uno**
4. Select your port: **Tools → Port**
5. Click **Upload**
6. For serial output sketches, open **Tools → Serial Monitor** (set to 9600 baud)
