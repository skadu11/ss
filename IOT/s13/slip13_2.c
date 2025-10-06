Q.2 Write a program to measure the distance using ultrasonic sensor and make LED blink using
Arduino.
#define TRIG_PIN 9 // Trigger pin of HC-SR04
#define ECHO_PIN 10 // Echo pin of HC-SR04
#define LED_PIN 13 // LED pin
void setup() {
// Initialize the serial communication
Serial.begin(9600);
// Initialize the pins
pinMode(TRIG_PIN, OUTPUT);
pinMode(ECHO_PIN, INPUT);
pinMode(LED_PIN, OUTPUT);
// Make sure the LED is off initially
digitalWrite(LED_PIN, LOW);
}
void loop() {
// Send a pulse to trigger the ultrasonic sensor
digitalWrite(TRIG_PIN, LOW); // Ensure the trigger pin is LOW
delayMicroseconds(2);
digitalWrite(TRIG_PIN, HIGH); // Send the pulse
delayMicroseconds(10);
digitalWrite(TRIG_PIN, LOW); // Stop the pulse
// Measure the time for the pulse to return
long duration = pulseIn(ECHO_PIN, HIGH);
// Calculate the distance in cm (Speed of sound = 343 m/s = 0.0343 cm/μs)
long distance = duration * 0.0343 / 2;
// Print the distance to the Serial Monitor
Serial.print("Distance: ");
Serial.print(distance);
Serial.println(" cm");
// If the distance is less than 20 cm, blink the LED
if (distance < 20) {
digitalWrite(LED_PIN, HIGH); // Turn LED on
delay(500); // Wait for 500ms
digitalWrite(LED_PIN, LOW); // Turn LED off
delay(500); // Wait for 500ms
} else {
digitalWrite(LED_PIN, LOW); // Keep LED off if distance > 20 cm
}
// Add a small delay before taking the next reading
delay(100);
}