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

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/0uX1oPXYshh/editel?returnTo=%2Fdashboard%2Fcollections%2F9N7jPe0hzDH%2Fall&sharecode=dpqxYBWOX8qfsO_HEO_YOyslfL7eMcqWtDZFXsmhBXo)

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

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/eNoAayAbXja/editel?returnTo=%2Fdashboard%2Fcollections%2F9N7jPe0hzDH%2Fall&sharecode=fY4Ob02Xvwx8YoHmOm9-Tcpa_Nx1v-tv__RDlwLUjJk)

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

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/exfGCDWW5PT/editel?returnTo=%2Fdashboard%2Fcollections%2F9N7jPe0hzDH%2Fall&sharecode=OVhK_nNOylq-RAhySy6-Xw3mvFgOieuf2NzMD9QYLi4)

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

## digital_read.ino

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/4g19QJdwQMn-fabulous-lahdi-blad/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fcollections%2F9N7jPe0hzDH%2Fall&sharecode=UJPAFXLU55b0khINv_pNxNST3-xGY_Vgltu-d3SUeoE)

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

[![Tinkercad](https://shieldcn.dev/badge/Tinkercad-Simulate-orange.svg?variant=outline&size=sm&logo=autodesk)](https://www.tinkercad.com/things/PLACEHOLDER)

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

## for_loop.ino

**What it does:** Prints numbers 0 through 9 to the Serial Monitor.

**Hardware:** None (serial monitor only)

**How it works:**

1. A `for` loop has three parts: **start**, **condition**, **increment**
2. `for (int counter = 0; counter <= 9; counter++)` means:
   - Start `counter` at 0
   - Keep going as long as `counter` is ≤ 9
   - Add 1 to `counter` after each pass
3. Runs 10 times total, then stops

---

## while_loop.ino

**What it does:** Counts down from 10 to 1 in the Serial Monitor.

**Hardware:** None (serial monitor only)

**How it works:**

1. Start with `i = 10`
2. As long as `i > 0`, print it and subtract 1
3. When `i` hits 0, the condition is false and the loop stops
4. Use `while` when you don't know in advance how many times to loop; use `for` when you do
