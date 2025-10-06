Q5. To write a program to sense a finger when it is placed on the board, Arduino. 
#include <Capacitive Sensor.h> 
const int touchPin = 2; 
const int touch Threshold 50; 
Capacitive Sensor touchSensor Capacitive Sensor(0, touchPin); 
void setup() { 
Serial.begin(9600); 
} 
void loop() { 
long touch Value touchSensor.capacitive Sensor(30); 
if (touchValue> touch Threshold) { 
Serial.println("Finger detected!"); 
delay(1000); // wait for 1 second to prevent multiple detections 
} 
} 
USB in 
IOREF 
RESET 
3V3 
SV 
GND 
GND 
VINC 
ANALOG IN 
RESET 
ICSP2 
TX 
RX 
AREF 
GND 
ArduinoTM 
(UNO 
DIGITAL (PL 
ICSP 
RXD40 
R305 Fingerprint sensor 
USB in 
ZOREF 
RESET 
313 
ITALY 
MADE IN 
POWER 
8 
OMEGA 
Arduino 
NALOG IN 
TXO 1 
RXO-0 
COMMUNICATION 
TX3 34 
RX3 15 
TX2 16 
RX2 17 
SCL 21 
424 DIGITAL 
433 
A12 
433 
R305 Fingerprint sensor 
