// Repetitive Control - For Loops in Arduino

void setup() {
  Serial.begin(9600);

  for (int counter = 0; counter <= 9; counter++) {
    Serial.print("Count: ");
    Serial.println(counter);
  }
}

void loop() {
  // Empty loop
}
