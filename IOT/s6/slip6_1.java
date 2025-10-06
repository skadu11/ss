Q.1 Write a Java Program to implement command pattern to test Remote Control
1. Define the Command Interface
The Command interface defines a single method execute() that all concrete commands must
implement.
java
Copy code
// Command interface
interface Command {
void execute();
}
2. Create Concrete Command Classes
Each concrete command will implement the Command interface and perform an action on the
receiver. Here, let’s assume we have Light and Fan devices to control.
Light Commands
java
Copy code
// Receiver class: Light
class Light {
public void on() {
System.out.println("Light is ON");
}
public void off() {
System.out.println("Light is OFF");
}
}
// Command to turn the light on
class LightOnCommand implements Command {
private Light light;
public LightOnCommand(Light light) {
this.light = light;
}
@Override
public void execute() {
light.on();
}
}
// Command to turn the light off
class LightOffCommand implements Command {
private Light light;
public LightOffCommand(Light light) {
this.light = light;
}
@Override
public void execute() {
light.off();
}
}
Fan Commands
java
Copy code
// Receiver class: Fan
class Fan {
public void start() {
System.out.println("Fan is running");
}
public void stop() {
System.out.println("Fan is stopped");
}
}
// Command to start the fan
class FanStartCommand implements Command {
private Fan fan;
public FanStartCommand(Fan fan) {
this.fan = fan;
}
@Override
public void execute() {
fan.start();
}
}
// Command to stop the fan
class FanStopCommand implements Command {
private Fan fan;
public FanStopCommand(Fan fan) {
this.fan = fan;
}
@Override
public void execute() {
fan.stop();
}
}
3. Create the Remote Control (Invoker)
The RemoteControl class has buttons (slots) that execute commands.
java
Copy code
// Invoker class: RemoteControl
class RemoteControl {
private Command[] buttons;
public RemoteControl() {
buttons = new Command[4];
}
public void setCommand(int slot, Command command) {
buttons[slot] = command;
}
public void pressButton(int slot) {
if (buttons[slot] != null) {
buttons[slot].execute();
} else {
System.out.println("No command assigned to this button");
}
}
}
4. Test the Remote Control
Now, we can test the Remote Control by assigning commands to different buttons and pressing
them.
java
Copy code
public class RemoteControlTest {
public static void main(String[] args) {
RemoteControl remote = new RemoteControl();
// Creating receivers
Light livingRoomLight = new Light();
Fan ceilingFan = new Fan();
// Creating commands
Command lightOn = new LightOnCommand(livingRoomLight);
Command lightOff = new LightOffCommand(livingRoomLight);
Command fanStart = new FanStartCommand(ceilingFan);
Command fanStop = new FanStopCommand(ceilingFan);
// Setting commands to remote control buttons
remote.setCommand(0, lightOn);
remote.setCommand(1, lightOff);
remote.setCommand(2, fanStart);
remote.setCommand(3, fanStop);
// Testing the remote control
System.out.println("Testing Remote Control:");
remote.pressButton(0); // Light ON
remote.pressButton(1); // Light OFF
remote.pressButton(2); // Fan ON
remote.pressButton(3); // Fan OFF
}
}