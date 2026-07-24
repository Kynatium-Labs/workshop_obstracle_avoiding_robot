# Code Explanation Format

Standard format for documenting every `.ino` file in this workshop.

---

## Template

```
// [Title] - [One-line description of what this code does]

// Hardware: [Component(s) used]
// Pins: [Pin assignments, e.g. LED on Pin 7, Trig on Pin 9]

// How it works:
// 1. [First key step/concept]
// 2. [Second key step/concept]
// 3. [Additional steps as needed]

// Key functions:
// - functionName(args) : what it does in this context

[code with inline comments on non-obvious lines only]
```

---

## Rules

1. **Title line** — always line 1, format: `// Topic - Action phrase`
2. **Hardware block** — list physical components and their pin connections
3. **How it works** — numbered plain-English steps describing the logic flow (not the code syntax)
4. **Key functions** — only Arduino/library functions a beginner wouldn't recognize; skip `Serial.println`, `delay`, etc.
5. **Inline comments** — explain *why* or *what physically happens*, not what the code literally says. Use `// Step N:` prefix inside `loop()` for sequential operations.

---

## Example (sensor file)

```c
// HC-SR04 Ultrasonic Distance Sensor - Measure distance using sound pulses

// Hardware: HC-SR04 module
// Pins: Trig on Pin 9, Echo on Pin 10

// How it works:
// 1. Send a short ultrasonic pulse from Trig pin
// 2. Measure how long the echo takes to return
// 3. Convert travel time to distance using speed of sound (0.034 cm/us)

// Key functions:
// - pulseIn(pin, HIGH) : returns duration (us) the pin stays HIGH
// - delayMicroseconds(n) : pause for n microseconds (shorter than delay)

[code...]
```

## Example (basics file)

```c
// Digital Output - Blinking an LED with digitalWrite()

// Hardware: LED + 220 ohm resistor
// Pins: LED on Pin 7

// How it works:
// 1. Set pin HIGH to send 5V (LED on)
// 2. Wait, then set LOW for 0V (LED off)
// 3. Repeats forever in loop()

// Key functions:
// - digitalWrite(pin, HIGH/LOW) : set a pin to 5V or 0V

[code...]
```

## Example (project file)

```c
// Project 4: Ultrasonic Distance Buzzer Alarm - Sound alarm when object is too close

// Hardware: HC-SR04 ultrasonic sensor, active buzzer
// Pins: Trig on Pin 9, Echo on Pin 10, Buzzer on Pin 8

// How it works:
// 1. Measure distance using ultrasonic pulse/echo
// 2. If distance <= 10cm, activate buzzer
// 3. Otherwise keep buzzer silent

// Key functions:
// - pulseIn(pin, HIGH) : measure echo return time

[code...]
```

---

## What NOT to include

- No paragraph explanations — keep it to short lines
- No C/C++ syntax tutorials — this documents *the sketch*, not the language
- No repeated comments for things already named clearly (e.g. don't comment `delay(1000)` with "wait 1000ms")
