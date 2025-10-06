Q4. To write a program to connect with the available Wi-Fi using Arduino 
#include <SPI.h> 
#include <WiFiNINA.h> 
void setup() { 
char ssid[] = "Wifi name"; 
char pass[] = "secret password": 
Serial.begin(9600); while (Serial): 
int status = WL_IDLE_STATUS; 
while (status!= WL CONNECTED) { Serial.print("Connecting to "); Serial.println(ssid); status WiFi.begin(ssid, pass): delay(5000): 
} 
Serial.print("IP address: "); Serial.println(WiFi.localIP()); 
} 
Void loop() {} 
Tiny 
x 1 
Breadboard 
