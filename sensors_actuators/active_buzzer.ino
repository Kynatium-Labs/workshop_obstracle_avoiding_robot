// Active Buzzer - Make a beeping sound by turning a pin ON and OFF

// Hardware: Active buzzer module
// Pins: Buzzer on Pin 8

// How it works:
// 1. An active buzzer has a built-in oscillator — just give it power and it beeps
// 2. HIGH = buzzer sounds, LOW = buzzer stops
// 3. Alternating on/off with delay() creates a repeating beep pattern

int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH); // Buzzer on
  delay(500);
  digitalWrite(buzzerPin, LOW);  // Buzzer off
  delay(500);
}
