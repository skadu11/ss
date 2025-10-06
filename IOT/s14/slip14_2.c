Q.2 Write a program to detects the vibration of an object with sensor using Arduino.
#define VIBRATION_SENSOR_PIN 8 // Pin for vibration sensor
#define LED_PIN 13 // Pin for LED (optional)
void setup() {
// Initialize the vibration sensor pin as input
pinMode(VIBRATION_SENSOR_PIN, INPUT);
// Initialize the LED pin as output
pinMode(LED_PIN, OUTPUT);
// Start the Serial Monitor
Serial.begin(9600);
}
void loop() {
// Read the state of the vibration sensor
int sensorState = digitalRead(VIBRATION_SENSOR_PIN);
// Check if vibration is detected
if (sensorState == LOW) { // Sensor output LOW indicates vibration detected
Serial.println("Vibration Detected!");
digitalWrite(LED_PIN, HIGH); // Turn on LED (if connected)
delay(200); // Keep LED on for 200ms
digitalWrite(LED_PIN, LOW); // Turn off LED
} else {
Serial.println("No Vibration");
}
// Delay before the next reading
delay(100); // Delay for 100ms before checking again
}