// Ultrasonic Sensor (HC-SR04) - Measure distance using sound waves

// Hardware: HC-SR04 ultrasonic distance sensor
// Pins: Trig on Pin 9, Echo on Pin 10

// How it works:
// 1. Send a short ultrasonic pulse from the Trig pin
// 2. The sound bounces off an object and returns to the Echo pin
// 3. Measure how long the echo took (in microseconds)
// 4. Convert time to distance: distance = time * 0.034 / 2
//    (speed of sound = 0.034 cm/us, divide by 2 because sound travels there AND back)

// Key functions:
// - pulseIn(pin, HIGH) : wait for a pulse and return its duration in microseconds
// - delayMicroseconds(n) : pause for n microseconds (1000x shorter than delay)

int trigPin = 9;
int echoPin = 10;
long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // Step 1: Clean the signal
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Step 2: Send a 10 microsecond pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Step 3: Measure echo time
  duration = pulseIn(echoPin, HIGH);

  // Step 4: Calculate distance in cm
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(300);
}
