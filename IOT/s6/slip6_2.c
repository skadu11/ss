Q.2 Write a program to get temperature notification using Arduino.
#include <DHT.h>
// Define DHT sensor type and pin
#define DHTPIN 2 // Pin connected to the DHT sensor
#define DHTTYPE DHT11 // DHT11 or DHT22
// Threshold temperature for notifications
const float TEMP_THRESHOLD = 30.0; // Temperature threshold in Celsius
// Notification output pin (for LED or Buzzer)
#define NOTIFICATION_PIN 3
// Initialize the DHT sensor
DHT dht(DHTPIN, DHTTYPE);
void setup() {
Serial.begin(9600);
dht.begin();
// Initialize notification pin
pinMode(NOTIFICATION_PIN, OUTPUT);
digitalWrite(NOTIFICATION_PIN, LOW); // Start with LED/Buzzer OFF
}
void loop() {
// Read temperature and humidity
float temperature = dht.readTemperature();
float humidity = dht.readHumidity();
// Check if the readings are valid
if (isnan(temperature) || isnan(humidity)) {
Serial.println("Failed to read from DHT sensor!");
return;
}
// Print temperature and humidity to Serial Monitor
Serial.print("Temperature: ");
Serial.print(temperature);
Serial.print(" °C\tHumidity: ");
Serial.print(humidity);
Serial.println(" %");
// Check if temperature exceeds threshold
if (temperature > TEMP_THRESHOLD) {
Serial.println("Warning: Temperature exceeded threshold!");
// Activate LED/Buzzer as a notification
digitalWrite(NOTIFICATION_PIN, HIGH);
delay(500); // Keep the notification ON for 500 ms
digitalWrite(NOTIFICATION_PIN, LOW);
}
delay(2000); // Wait for 2 seconds before reading again
}