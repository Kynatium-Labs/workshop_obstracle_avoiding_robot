# Sensors & Actuators

How to use common hardware components with Arduino. Each file is a standalone sketch you can upload and test immediately.

---

## active_buzzer.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

**What it does:** Beeps a buzzer on and off every half second.

**Hardware:** Active buzzer module  
**Pins:** Buzzer on Pin 8

**How it works:**
1. An active buzzer has a **built-in oscillator** — just give it power and it beeps
2. `HIGH` = buzzer sounds, `LOW` = buzzer stops
3. Alternating with `delay(500)` creates a repeating beep pattern

**Active vs Passive:** An active buzzer makes sound the moment you power it. A passive buzzer needs you to send it a frequency (see below).

**Wiring:**

| Component | Pin / Connection |
|---|---|
| Buzzer (+) | Pin 8 |
| Buzzer (−) | GND |

---

## passive_buzzer.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

**What it does:** Plays a 1000 Hz tone through a buzzer.

**Hardware:** Passive buzzer module  
**Pins:** Buzzer on Pin 8

**How it works:**
1. A passive buzzer has **no built-in oscillator** — you must send it a frequency
2. `tone()` generates a square wave at whatever Hz you choose (e.g. 1000 Hz)
3. `noTone()` stops the sound
4. Change the frequency number to play different pitches (e.g. 440 = musical note A)

**Key functions:**
- `tone(pin, frequency)` — play a sound at the given Hz
- `noTone(pin)` — stop the sound

**Wiring:**

| Component | Pin / Connection |
|---|---|
| Buzzer (+) | Pin 8 |
| Buzzer (−) | GND |

---

## potentiometer.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

**What it does:** Reads a knob position and displays the voltage on Serial Monitor.

**Hardware:** 10kΩ potentiometer  
**Pins:** Wiper (middle pin) on A0, outer pins to 5V and GND

**How it works:**
1. Turning the knob changes the voltage on the middle pin (0V to 5V)
2. `analogRead()` converts that voltage to a number 0–1023
3. To get actual voltage: `ADC value * (5.0 / 1023.0)`
4. Both the raw ADC value and calculated voltage are printed

**Key functions:**
- `analogRead(pin)` — read the analog voltage as 0–1023

**Wiring:**

| Component | Pin / Connection |
|---|---|
| Potentiometer left pin | GND |
| Potentiometer middle pin (wiper) | A0 |
| Potentiometer right pin | 5V |

---

## ultrasonic_sensor.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

**What it does:** Measures the distance to the nearest object in centimeters.

**Hardware:** HC-SR04 ultrasonic distance sensor  
**Pins:** Trig on Pin 9, Echo on Pin 10

**How it works:**
1. The Trig pin sends a short ultrasonic sound pulse (too high-pitched to hear)
2. The sound bounces off an object and returns to the Echo pin
3. `pulseIn()` measures how long the echo took (in microseconds)
4. Distance = time × 0.034 / 2 (speed of sound is 0.034 cm/μs, divide by 2 because sound travels **there and back**)

**Key functions:**
- `pulseIn(pin, HIGH)` — wait for a pulse on a pin and return its duration in microseconds
- `delayMicroseconds(n)` — pause for n microseconds (1000× shorter than `delay()`)

**Wiring:**

| HC-SR04 Pin | Connect To |
|---|---|
| VCC | 5V |
| Trig | Pin 9 |
| Echo | Pin 10 |
| GND | GND |

---

## servo_motor.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

**What it does:** Sweeps a servo motor back and forth from 0° to 180°.

**Hardware:** Servo motor (e.g. SG90)  
**Pins:** Signal wire on Pin 9

**How it works:**
1. Include the `<Servo.h>` library — it handles the PWM signals for you
2. `attach()` connects the servo object to a pin
3. First `for` loop sweeps from 0° to 180° (one degree at a time)
4. Second `for` loop sweeps back from 180° to 0°
5. The 15ms delay between steps keeps the movement smooth

**Key functions:**
- `myServo.attach(pin)` — connect the servo to a pin
- `myServo.write(angle)` — move the servo to an angle (0–180)

**Wiring:**

| Servo Wire | Connect To |
|---|---|
| Signal (orange/yellow) | Pin 9 |
| VCC (red) | 5V |
| GND (brown/black) | GND |

---

## l298_motor_driver.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

**What it does:** Spins a DC motor forward, stops, then spins backward at half speed.

**Hardware:** L298N motor driver module + DC motor  
**Pins:** IN1 on Pin 3, IN2 on Pin 4, ENA on Pin 5 (PWM)

**How it works:**
1. IN1 and IN2 control **direction**:
   - IN1=HIGH, IN2=LOW → forward
   - IN1=LOW, IN2=HIGH → backward
   - Both LOW → stop
2. ENA controls **speed** via PWM (0 = stopped, 255 = full speed)
3. The sketch runs: forward full speed (2s) → stop (1s) → backward half speed (2s) → stop (1s) → repeat

**Key functions:**
- `analogWrite(enablePin, speed)` — set motor speed 0–255

**Wiring:**

| L298N Pin | Connect To |
|---|---|
| IN1 | Pin 3 |
| IN2 | Pin 4 |
| ENA | Pin 5 (PWM ~) |
| 12V / VCC | External power supply |
| GND | Arduino GND + power supply GND |
| Motor A terminals | DC motor wires |
