Q.2 Write a program to sense the available networks using Arduino [15 M]
#include <ESP8266WiFi.h> // Include the ESP8266 Wi-Fi library
void setup() {
// Start the Serial communication at 115200 baud rate
Serial.begin(115200);
// Connect to Wi-Fi (not necessary for scanning, but useful for testing)
// WiFi.begin("your-SSID", "your-password");
// Print a message to the Serial Monitor
Serial.println("Scanning for Wi-Fi networks...");
// Start the Wi-Fi scan
int numberOfNetworks = WiFi.scanNetworks(); // Returns the number of
networks found
// Check if any networks were found
if (numberOfNetworks == 0) {
Serial.println("No networks found.");
} else {
Serial.print(numberOfNetworks);
Serial.println(" networks found:");
}
// Loop through all the networks and print their details
for (int i = 0; i < numberOfNetworks; i++) {
// Print network SSID
Serial.print(i + 1);
Serial.print(": ");
Serial.print(WiFi.SSID(i));
// Print signal strength in dBm
Serial.print(" Signal Strength (RSSI): ");
Serial.print(WiFi.RSSI(i));
Serial.println(" dBm");
// Print encryption type (Security)
Serial.print(" Encryption: ");
switch (WiFi.encryptionType(i)) {
case WIFI_AUTH_OPEN:
Serial.println("Open");
break;
case WIFI_AUTH_WEP:
Serial.println("WEP");
break;
case WIFI_AUTH_WPA_PSK:
Serial.println("WPA-PSK");
break;
case WIFI_AUTH_WPA2_PSK:
Serial.println("WPA2-PSK");
break;
case WIFI_AUTH_WPA_WPA2_PSK:
Serial.println("WPA/WPA2-PSK");
break;
default:
Serial.println("Unknown");
break;
}
Serial.println(); // Print a newline for separation between networks
}
}
void loop() {
// The loop doesn't do anything in this case
}