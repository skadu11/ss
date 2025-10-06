Q7. To write a program for LDR to vary the light intensity of LED using Arduino. 
int sensorValue=0; 
void setup() 
{ 
} 
pinMode(A0, INPUT); 
Serial.begin(9600); 
pinMode(0,OUTPUT); 
void loop( 
{ 
sensorValue-analogRead(A0); 
Serial.println(sensorValue); 
analogWrite(9,map(sensorValue,0,1023,0,255)); 
} 
delay(100); 
TIN KER CAD 
Arduino UNO 
LDR(Photoregister) 
Resistors 
Breadboard 
LED 
**** 
О 
DIGITAL (PWM-) 
∞ UNO 
ARDUINO 
POWE
