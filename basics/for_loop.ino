// For Loop - Repeat something a fixed number of times

// Hardware: None (serial monitor only)
// Pins: None

// How it works:
// 1. A for loop has three parts: start value, condition, and increment
// 2. for (int counter = 0; counter <= 9; counter++) means:
//    - Start at 0, keep going while <= 9, add 1 each time
// 3. Prints numbers 0 through 9, then stops

void setup() {
  Serial.begin(9600);

  for (int counter = 0; counter <= 9; counter++) {
    Serial.print("Count: ");
    Serial.println(counter);
  }
}

void loop() {
  // Nothing to repeat
}
