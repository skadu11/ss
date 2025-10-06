Q.2 Write a program to get temperature notification using Arduino.
#include <DHT.h>
// Define the pin connected to the DHT sensor
#define DHTPIN 2 // Pin where the DHT sensor data pin is connected
// Define the sensor type (DHT11 or DHT22)
#define DHTTYPE DHT11 // Use DHT11 or DHT22 depending on your sensor
// Initialize the DHT sensor
DHT dht(DHTPIN, DHTTYPE);
void setup() {
// Start the serial communication
Serial.begin(9600);
// Initialize the DHT sensor
dht.begin();
Serial.println("Temperature Notification System Initialized");
}
void loop() {
// Wait a few seconds between measurements
delay(2000);
// Read the temperature in Celsius
float tempC = dht.readTemperature();
// Check if the reading failed and exit early
if (isnan(tempC)) {
Serial.println("Failed to read from DHT sensor!");
return;
}
// Print the temperature to the Serial Monitor
Serial.print("Current Temperature: ");
Serial.print(tempC);
Serial.println("°C");
// If temperature is higher than a certain threshold, send notification
if (tempC > 30.0) {
Serial.println("Temperature is too high! Sending notification...");
sendTemperatureNotification(tempC);
} else if (tempC < 10.0) {
Serial.println("Temperature is too low! Sending notification...");
sendTemperatureNotification(tempC);
}
// Delay to prevent continuous checking
delay(1000);
}
void sendTemperatureNotification(float temperature) {
// Simulating sending a notification (you can integrate with email/SMS here)
Serial.print("Notification: ");
Serial.print("Temperature Alert! Current Temperature is ");
Serial.print(temperature);
Serial.println("°C");
// You can integrate with services like IFTTT, email, or SMS here
}