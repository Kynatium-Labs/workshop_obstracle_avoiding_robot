// Passive Buzzer - Play a specific frequency (tone) through a buzzer

// Hardware: Passive buzzer module
// Pins: Buzzer on Pin 8

// How it works:
// 1. A passive buzzer has NO built-in oscillator — you must send it a frequency
// 2. tone() generates a square wave at the frequency you choose (e.g. 1000 Hz)
// 3. noTone() stops the sound
// 4. Change the frequency number to play different pitches

// Key functions:
// - tone(pin, frequency) : play a sound at the given Hz
// - noTone(pin) : stop the sound

int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  tone(buzzerPin, 1000); // Play a 1000 Hz tone
  delay(500);
  noTone(buzzerPin);     // Stop the tone
  delay(500);
}
