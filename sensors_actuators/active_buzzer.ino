// Active Buzzer - Simple ON/OFF Beep

int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH);   // Active Buzzer ON
  delay(500);
  digitalWrite(buzzerPin, LOW);    // Active Buzzer OFF
  delay(500);
}
