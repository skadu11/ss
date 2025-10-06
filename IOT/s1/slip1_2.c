Q1. To write a program to sense the
available networks using Arduino.

#include &lt;SPI.h&gt;
#include &lt;WiFi.h&gt; void
setup() {
// initialize serial and wait for the port to open: Serial.begin(9600); while
(Serial)
:
// attempt to connect using WEP
encryption:
Serial.println(&quot;Initializing Wifi...&quot;);
printMacAddress();
// scan for existing networks:
Serial.println(&quot;Scanning available networks...&quot;);
listNetworks(); } void loop() { delay(1000
0);
// scan for existing networks:
Serial.println(&quot;Scanning available networks...&quot;); listNetworks();
Serial.println(&quot;Scanning available
networks...&quot;); listNetworks();
}
void printMacAddress() {
// the MAC address of your Wifi shield byte
mac [6];
// print your MAC address:
WiFi.macAddress(mac);
Serial.print(&quot;MAC: &quot;);
Serial.print(mac[5], HEX);
Serial.print(&quot;:&quot;);
Serial.print(mac [4], HEX);
Serial.print(&quot;:&quot;);
Serial.print(mac [3], HEX);
Serial.print(&quot;:&quot;);
Serial.print(mac [2], HEX);
Serial.print(&quot;:&quot;);
Serial.print(mac[1], HEX);
Serial.print(&quot;:&quot;);
Serial.println(mac[0], HEX);

} void listNetworks()
{
// scan for nearby networks:
Serial.println(&quot;** Scan Networks **&quot;);

byte numSsid
WiFi.scanNetworks();
// print the list of networks seen:
Serial.print(&quot;number of available
networks:&quot;);
Serial.println(numSsid);
// print the network number and name
for each network found:
for (int thisNet = 0; thisNet &lt;
numSsid; thisNet++) {
Serial.print(thisNet);
Serial.print(&quot;) &quot;);
Serial.print(WiFi.SSID (thisNet));
Serial.print(&quot;\tSignal: &quot;);
Serial.print(WiFi.RSSI(thisNet));
Serial.print(&quot; dBm);
Serial.print(&quot;\tEncryption: &quot;);
Serial.println(WiFi.encryptionType
(thisNet));

}

}
******************2***************


