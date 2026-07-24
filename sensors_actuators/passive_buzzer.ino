// Passive Buzzer - Frequency Beep Generation with tone()

int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  tone(buzzerPin, 1000);   // Generate 1000 Hz frequency audio tone
  delay(500);
  noTone(buzzerPin);       // Stop tone
  delay(500);
}
