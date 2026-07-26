# Basics

Core Arduino concepts. Open each `.ino` file in the Arduino IDE, upload it to your board, and watch what happens.

---

## basic_structure.ino

**What it does:** Shows the two functions every Arduino sketch must have.

**Hardware:** None (template only)

**How it works:**

1. `setup()` runs **once** when the board powers on or resets — use it to configure pins and start serial
2. `loop()` runs **over and over forever** after setup finishes — your main program goes here
3. Even if one is empty, both functions must exist or the code won't compile

---

## data_types.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/0uX1oPXYshh-datatypes?sharecode=iQjdZe54XhBjF6gPXvL0ycNHu-Y5HvboGRjGXzJNHBk)

**What it does:** Declares the four common variable types and prints them to Serial Monitor.

**Hardware:** None (serial monitor only)

**How it works:**

1. `int` — whole numbers (no decimals), e.g. `5`
2. `float` — decimal numbers, e.g. `12.5`
3. `char` — a single character in single quotes, e.g. `'A'`
4. `String` — text in double quotes, e.g. `"Hello Arduino"`
5. Each value is printed to the Serial Monitor using `Serial.println()`

**Key functions:**

- `Serial.begin(9600)` — open serial communication at 9600 baud (must be called in `setup()`)
- `Serial.println(value)` — print a value followed by a new line

---

## pin_mode.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/eNoAayAbXja-pinmode?sharecode=bD_8c8MKcp_oPvMfgI5K0yBSQOPq-qHl8vVIvYFCVO4)

**What it does:** Configures a pin as OUTPUT so it can send signals.

**Hardware:** LED + 220Ω resistor (optional)
**Pins:** LED on Pin 7

**How it works:**

1. Every pin must be told whether it **sends** or **receives** signals before you use it
2. `OUTPUT` = you control the pin (LEDs, buzzers, motors)
3. `INPUT` = you read from the pin (buttons, sensors)
4. Call `pinMode()` once in `setup()` — after that the pin is ready

**Key functions:**

- `pinMode(pin, mode)` — set a pin to `OUTPUT` or `INPUT`

**Wiring:**

| Component       | Pin / Connection      |
| --------------- | --------------------- |
| LED Anode (+)   | 220Ω resistor → Pin 7 |
| LED Cathode (−) | GND                   |

---

## digital_write.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/exfGCDWW5PT-digitalwrite?sharecode=9-_3TO49lxxDzwr7R9aBr8QCuyLTn1w49iDSO6oM4GY)

**What it does:** Blinks an LED on and off every second.

**Hardware:** LED + 220Ω resistor
**Pins:** LED on Pin 7

**How it works:**

1. `digitalWrite(pin, HIGH)` sends 5V to the pin — LED turns **on**
2. `delay(1000)` pauses the program for 1 second (1000 milliseconds)
3. `digitalWrite(pin, LOW)` sends 0V — LED turns **off**
4. Another 1-second delay, then it repeats forever

**Key functions:**

- `digitalWrite(pin, HIGH/LOW)` — set a pin to 5V (on) or 0V (off)
- `delay(ms)` — pause the program for a number of milliseconds

**Wiring:**

| Component       | Pin / Connection      |
| --------------- | --------------------- |
| LED Anode (+)   | 220Ω resistor → Pin 7 |
| LED Cathode (−) | GND                   |

---

## digital_read.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/4g19QJdwQMn-digitalread?sharecode=MkB6FaGyo09pzS6UytMLcPIAxWLwr5ZNNStiyWE0r0M)

**What it does:** Reads whether a button is pressed or released and prints the result.

**Hardware:** Tactile push button (no external resistor needed)
**Pins:** Button on Pin 2

**How it works:**

1. `INPUT_PULLUP` enables a resistor inside the Arduino that holds Pin 2 at **HIGH** (5V) by default
2. Pressing the button connects Pin 2 to GND → `digitalRead()` returns `LOW` (0)
3. Releasing the button lets the pull-up bring it back to `HIGH` (1)
4. The logic is **inverted**: `LOW` = pressed, `HIGH` = released
5. The state is printed to Serial Monitor every 100ms

**Key functions:**

- `digitalRead(pin)` — returns `HIGH` (1) or `LOW` (0)
- `pinMode(pin, INPUT_PULLUP)` — set pin as input with internal pull-up resistor

**Wiring:**

| Component     | Pin / Connection |
| ------------- | ---------------- |
| Button side A | Pin 2            |
| Button side B | GND              |

---

## analog_read.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/g6PsSL9IJTS-analogread?sharecode=FUOTCMCqyXdztVSgZuYFmZ9FBvRvmRm8LnmS2-orYIk)

**What it does:** Reads a sensor's voltage as a number from 0 to 1023.

**Hardware:** Any analog sensor (potentiometer, light sensor, etc.)
**Pins:** Sensor on A0

**How it works:**

1. The Arduino has a built-in ADC (Analog-to-Digital Converter)
2. It measures the voltage on pin A0 (anywhere from 0V to 5V)
3. It converts that voltage into a number: 0V = `0`, 5V = `1023`
4. The value is printed to Serial Monitor every 500ms

**Key functions:**

- `analogRead(pin)` — returns a number 0–1023 based on the voltage (0V–5V)

**Wiring:**

| Component                        | Pin / Connection |
| -------------------------------- | ---------------- |
| Potentiometer left pin           | GND              |
| Potentiometer middle pin (wiper) | A0               |
| Potentiometer right pin          | 5V               |

---

## analog_write.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/bfwVdc50MmD-analogwrite?sharecode=53q2QbptsalDthyHiH8Oxopjr3FpwfU6gQprpDf_cno)

**What it does:** Sets an LED to a dim brightness using PWM.

**Hardware:** LED + 220Ω resistor
**Pins:** LED on Pin 6

**How it works:**

1. `analogWrite()` doesn't output a true analog voltage — it uses **PWM** (Pulse Width Modulation)
2. PWM rapidly switches the pin on and off to simulate a voltage between 0V and 5V
3. Value `0` = fully off, `255` = fully on, `128` = ~50% brightness
4. Only works on PWM-capable pins (marked with `~` on the board)

**Key functions:**

- `analogWrite(pin, value)` — output a PWM signal (0–255)

**Wiring:**

| Component       | Pin / Connection             |
| --------------- | ---------------------------- |
| LED Anode (+)   | 220Ω resistor → Pin 6 (~PWM) |
| LED Cathode (−) | GND                          |

---

## for_loop.c

**What it does:** Prints numbers 0 through 9 to the terminal.

**Hardware:** None — this is a plain C file, not an Arduino sketch. No board, no IDE upload. It runs on your computer to teach loop syntax before you use it on hardware.

**How to run it:**

- **Linux/macOS terminal (free, no install beyond `gcc`):** `gcc for_loop.c -o for_loop && ./for_loop`
- **No compiler installed / Windows without setup:** paste the code into a free online compiler such as [OnlineGDB](https://www.onlinegdb.com/online_c_compiler) or [Replit](https://replit.com/) and run it there.

**How it works:**

1. A `for` loop has three parts: **start**, **condition**, **increment**
2. `for (int counter = 0; counter <= 9; counter++)` means:
   - Start `counter` at 0
   - Keep going as long as `counter` is ≤ 9
   - Add 1 to `counter` after each pass
3. Runs 10 times total, then stops

---

## while_loop.c

**What it does:** Counts down from 10 to 1 in the terminal.

**Hardware:** None — plain C file, not an Arduino sketch. Same as `for_loop.c` above: no board, no upload, just loop syntax.

**How to run it:** Same as `for_loop.c` — `gcc while_loop.c -o while_loop && ./while_loop`, or paste into [OnlineGDB](https://www.onlinegdb.com/online_c_compiler) / [Replit](https://replit.com/).

**How it works:**

1. Start with `i = 10`
2. As long as `i > 0`, print it and subtract 1
3. When `i` hits 0, the condition is false and the loop stops
4. Use `while` when you don't know in advance how many times to loop; use `for` when you do

---
