Q.2 Write a program to sense a finger when it is placed on the board Arduino.
[15 M]
// Define the pin for the capacitive touch sensor
const int touchPin = 7; // Pin connected to the SIG (signal) of the TTP223
sensor
const int ledPin = 13; // Pin connected to the LED
void setup() {
// Set the touch sensor pin as input
pinMode(touchPin, INPUT);
// Set the LED pin as output
pinMode(ledPin, OUTPUT);
// Start serial communication for debugging
Serial.begin(9600);
}
void loop() {
// Read the state of the touch sensor
int touchState = digitalRead(touchPin);
// If the sensor detects a touch (HIGH state)
if (touchState == HIGH) {
digitalWrite(ledPin, HIGH); // Turn on the LED
Serial.println("Finger detected! LED ON");
} else {
digitalWrite(ledPin, LOW); // Turn off the LED
Serial.println("No finger detected. LED OFF");
}
// Small delay for stability
delay(100);
}