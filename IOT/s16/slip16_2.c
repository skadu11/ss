Q.2 Write a program to connect with the available Wi-Fi using Arduino. [15 M]
#include <ESP8266WiFi.h> // Include the Wi-Fi library for ESP8266
// Replace these with your network credentials
const char* ssid = "your-SSID"; // Wi-Fi SSID (name of the Wi-Fi network)
const char* password = "your-PASSWORD"; // Wi-Fi Password
void setup() {
// Start the Serial communication
Serial.begin(115200);
// Connect to Wi-Fi
Serial.println("Connecting to Wi-Fi...");
WiFi.begin(ssid, password); // Start the connection using SSID and password
// Wait for the connection to establish
while (WiFi.status() != WL_CONNECTED) {
delay(500);
Serial.print(".");
}
// Once connected, print the local IP address
Serial.println("");
Serial.println("Connected to Wi-Fi!");
Serial.print("IP Address: ");
Serial.println(WiFi.localIP()); // Print the IP address assigned to the ESP8266
}
void loop() {
// You can add additional functionality here if needed
}