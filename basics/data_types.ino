// Arduino Data Types Overview

int integerValue = 5;
float floatValue = 12.5;
char characterValue = 'A';
String messageValue = "Hello Arduino";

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
  // Empty loop
}
