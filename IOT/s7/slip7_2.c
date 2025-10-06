Q.2 Write a program for LDR to vary the light intensity of LED using Arduino
// Define the pins
const int ldrPin = A0; // Analog pin connected to the LDR
const int ledPin = 9; // PWM pin connected to the LED
void setup() {
Serial.begin(9600); // Start serial communication for debugging
pinMode(ledPin, OUTPUT); // Set LED pin as output
}
void loop() {
// Read the analog value from the LDR
int ldrValue = analogRead(ldrPin);
// Map the LDR value (0-1023) to PWM range (0-255)
int ledBrightness = map(ldrValue, 0, 1023, 0, 255);
// Set the brightness of the LED
analogWrite(ledPin, ledBrightness);
// Print values to Serial Monitor for debugging
Serial.print("LDR Value: ");
Serial.print(ldrValue);
Serial.print(" -> LED Brightness: ");
Serial.println(ledBrightness);
delay(100); // Small delay for stability
}
