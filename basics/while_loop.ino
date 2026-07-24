// Conditional Control - While Loops in Arduino

void setup() {
  Serial.begin(9600);
  int i = 10;
  while (i > 0) {
    Serial.println(i);
    i--;
  }
}

void loop() {
  // Empty loop
}
