Q. 2 Write a program to detects the vibration of an object with sensor using
Arduino.
// Define the pin for the vibration sensor
const int vibrationPin = 7; // Pin connected to the OUT pin of the SW-420
sensor
const int ledPin = 13; // Pin connected to the LED
void setup() {
// Set vibration sensor pin as input
pinMode(vibrationPin, INPUT);
// Set the LED pin as output
pinMode(ledPin, OUTPUT);
// Start the serial communication for debugging
Serial.begin(9600);
}
void loop() {
// Read the state of the vibration sensor
int vibrationState = digitalRead(vibrationPin);
// Check if the sensor detects vibration (HIGH state)
if (vibrationState == HIGH) {
// If vibration is detected, turn on the LED
digitalWrite(ledPin, HIGH);
Serial.println("Vibration detected!");
} else {
// If no vibration, turn off the LED
digitalWrite(ledPin, LOW);
Serial.println("No vibration detected.");
}
// Small delay to debounce
delay(100);
}