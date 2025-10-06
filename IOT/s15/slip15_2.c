Q.2 Write a program to sense a finger when it is placed on the board Arduino. [15 M]
#define TOUCH_SENSOR_PIN 8 // Pin for the capacitive touch sensor
#define LED_PIN 13 // Pin for the LED (optional)
void setup() {
// Initialize the touch sensor pin as input
pinMode(TOUCH_SENSOR_PIN, INPUT);
// Initialize the LED pin as output
pinMode(LED_PIN, OUTPUT);
// Start the Serial Monitor
Serial.begin(9600);
}
void loop() {
// Read the state of the touch sensor
int sensorState = digitalRead(TOUCH_SENSOR_PIN);
// Check if a finger is placed on the sensor
if (sensorState == LOW) { // TTP223 sensor returns LOW when touched
Serial.println("Finger detected!");
digitalWrite(LED_PIN, HIGH); // Turn on LED (if connected)
} else {
Serial.println("No finger detected.");
digitalWrite(LED_PIN, LOW); // Turn off LED
}
// Delay before the next reading
delay(100); // Delay for 100ms before checking again
}