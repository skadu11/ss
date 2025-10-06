Q.2 Write a program to measure the distance using ultrasonic sensor and make LED blink using
Arduino.
// Define the pins for the ultrasonic sensor
const int trigPin = 9;
const int echoPin = 10;
// Define the pin for the LED
const int ledPin = 13;
// Define variables for measuring distance
long duration;
int distance;
void setup() {
// Start the serial communication for debugging
Serial.begin(9600);
// Set the trigPin as an output and echoPin as an input
pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT);
// Set the LED pin as an output
pinMode(ledPin, OUTPUT);
}
void loop() {
// Send a pulse to trigger the ultrasonic sensor
digitalWrite(trigPin, LOW);
delayMicroseconds(2); // Wait for a brief moment to ensure a clean trigger
digitalWrite(trigPin, HIGH);
delayMicroseconds(10); // Send a 10-microsecond pulse to trigger the sensor
digitalWrite(trigPin, LOW);
// Measure the duration of the pulse from the echoPin
duration = pulseIn(echoPin, HIGH); // Measure the time the pulse travels
// Calculate the distance in centimeters (using speed of sound: 343 m/s)
distance = duration * 0.0344 / 2; // Time * speed of sound / 2 (for round-trip)
// Print the distance to the Serial Monitor
Serial.print("Distance: ");
Serial.print(distance);
Serial.println(" cm");
// Blink the LED if the distance is less than a threshold (e.g., 10 cm)
if (distance < 10) {
digitalWrite(ledPin, HIGH); // Turn the LED ON
delay(500); // Wait for 500 milliseconds
digitalWrite(ledPin, LOW); // Turn the LED OFF
delay(500); // Wait for 500 milliseconds
} else {
digitalWrite(ledPin, LOW); // Ensure the LED is OFF if distance is greater than 10 cm
}
delay(100); // Small delay before the next measurement
}