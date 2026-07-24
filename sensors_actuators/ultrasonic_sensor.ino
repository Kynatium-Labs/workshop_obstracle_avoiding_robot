// HC-SR04 Ultrasonic Distance Sensor

int trigPin = 9;
int echoPin = 10;
long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);   // Trig pin sends pulse
  pinMode(echoPin, INPUT);    // Echo pin receives signal pulse
  Serial.begin(9600);
}

void loop() {
  // Step 1: Set Trig pin LOW for a clean signal pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Step 2: Send a 10 microsecond HIGH pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Step 3: Measure travel time in microseconds
  duration = pulseIn(echoPin, HIGH);

  // Step 4: Calculate distance in centimeters (speed of sound = 0.034 cm/us)
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(300);
}
