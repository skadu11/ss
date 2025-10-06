11. Run some python programs on Pi like 
a) Light an LED through Python program 
//main.py 
from machine import Pin 
from utime import sleep 
led Pin (5, Pin.OUT) 
= 
while True: 
led.toggle() 
sleep (2) 
//diagram.json 
{ 
"version": 1, 
"author": "Fusion Automate", 
"editor": "wokwi", 
"parts": [ 
{ "type": "wokwi-pi-pico", "id": "pico", "top": 0, "left": 0, 
"attrs":{}}, 
{ 
"type": "wokwi-led", 
], 
} 
"id": "led1", 
"top": -2.67, 
"left":-65.33, 
"attrs": { "color":"red" } 
"connections": [ 
[ "pico: GPO", "$serialMonitor: RX", 
་་ ་་ 
/ 
[] ], 
[ "pico: GP1", "$serialMonitor: TX", 
[ "pico:GP5", "ledl:A", "green", [ "h0" ] 1, 
[] ], 
[ "pico: GND.2", "ledl:C", "black", ["h0" ]] 
} 
1. 
"dependencies": {} 
b) Get input from two switches and switch on corresponding LEDs import machine 
import time 
#Define the GPIO pins for the LED and push button 
LED PIN 
= 
BUTTON PIN 
0 
= 
14 
#Initialize the LED pin as an output and the button pin as an input 
with a pull-up resistor 
led machine. Pin (LED_PIN, machine. Pin. OUT) 
= 
= 
button machine. Pin (BUTTON PIN, machine. Pin.IN, 
machine. Pin. PULL UP) 
while True: 
if not button.value() : #Check if the button is pressed (LOW) 
led.on() #Turn on the LED 
print ("LED ON!") 
time.sleep(0.5) 
else: 
led.off() # Turn off the LED 
print ("LED OFF!") 
{ 
time.sleep (0.5) 
"version": 1, 
"author": "Vishal Bind", 
"editor": "wokwi", 
"parts": [ 
{ 
}, 
"type": "wokwi-pi-pico", 
"id": "pico", 
"top": 0, 
"left": 0, 
"attrs": { "env": "micropython-20231005-v1.21.0" } 
} 
}, 
"type": "wokwi-led", 
"id": "led1", 
"top": -22.8, 
"left": -82.6, 
"attrs": { "color": "red" } 
{ 
1, 
} 
"type": "wokwi-pushbutton", 
"id": "btn1", 
"top": 159.8, 
"left": -105.6, 
"attrs": { "color": "green" } 
"connections": [ 
[ "ledl:A", "pico: GP0", "green", ["v0" ] ], 
[ "ledl:C", "pico: GND.1", "green", [ "v0" ] ], 
[ "btnl:l.r", "pico: GND.4", "green", ["v0" ] ], 
"pico:GND.4", 
[ "btn1:2.r", "pico:GP14", "green", ["h0" ]] 
"dependencies": {} 
} 
c) Flash an LED at a given on time and off time cycle, where the two 
times are taken from a file 
Solution: 
One of the biggest selling points of the Raspberry Pi is its GPIO, or General Purpose Input/Output ports. They are the little pins sticking out of the circuit board and allow you to plug various devices into your Raspberry Pi. With a little programming, you can then control them or detect what they are doing. 
In this tutorial I am going to show you how to light an LED. In addition to your Raspberry Pi running Raspbian, what you will need is: 
A Breadboard 
An LED 
A 330 ohm resistor 
The Breadboard: 
he breadboard is a way of connecting electronic components to each other without having to solder them together. They are often used to test a circuit design before creating a Printed Circuit Board (PCB). 
