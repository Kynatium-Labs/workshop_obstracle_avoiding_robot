// While Loop - Repeat something as long as a condition is true

// Hardware: None (serial monitor only)
// Pins: None

// How it works:
// 1. Start with i = 10
// 2. While i is greater than 0, print it and subtract 1
// 3. Counts down from 10 to 1, then stops

void setup() {
  Serial.begin(9600);
  int i = 10;
  while (i > 0) {
    Serial.println(i);
    i--; // Subtract 1 from i each time
  }
}

void loop() {
  // Nothing to repeat
}
