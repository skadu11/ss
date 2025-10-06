Q2. To write a program to measure the distance using ultrasonic sensor and make LED blink using Arduino. 
const int trig = 12; 
const int echo = 13; 
const int LED1 = 8; 
int duration = 0; 
int distance = 0; 
و 
void setup() 
{ 
} 
pinMode(trig, OUTPUT); pinMode(echo, INPUT); 
pinMode(LED1, OUTPUT); 
Serial.begin(9600); 
void loop() 
{ 
digitalWrite(trig, HIGH); 
delayMicroseconds(1000); 
digitalWrite(trig, LOW); 
duration = pulseIn(echo, HIGH); distance = (duration/2) / 28.5; Serial.println(distance); 
if (distance <= 7) 
{ 
} 
digitalWrite(LED1, HIGH); 
else 
digitalWrite(LED1, LOW); 
{ 
} 
} 
TIN KER CAD 
Arduino UNO 
Ultrasonic Sensor 
Register 
LED 
DIGITAL (PWM-) 
∞ UNO 
