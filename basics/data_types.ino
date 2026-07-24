// Arduino Data Types - The four common variable types you'll use

// Hardware: None (serial monitor only)
// Pins: None

// How it works:
// 1. Declare variables with different types (int, float, char, String)
// 2. Print each one to the Serial Monitor to see its value
// 3. Runs once in setup(), nothing repeats

// Key functions:
// - Serial.begin(9600) : open serial communication at 9600 baud
// - Serial.println(value) : print a value followed by a new line

int integerValue = 5;                  // Whole numbers (no decimals)
float floatValue = 12.5;              // Decimal numbers
char characterValue = 'A';            // Single character (use single quotes)
String messageValue = "Hello Arduino"; // Text (use double quotes)

void setup() {
  Serial.begin(9600);

  Serial.print("Integer: ");
  Serial.println(integerValue);

  Serial.print("Float: ");
  Serial.println(floatValue);

  Serial.print("Char: ");
  Serial.println(characterValue);

  Serial.print("String: ");
  Serial.println(messageValue);
}

void loop() {
  // Nothing to repeat
}
