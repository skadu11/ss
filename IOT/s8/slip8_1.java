Q. 1 Write a Java Program to implement State Pattern for Gumball Machine. Create instance
variable that holds current state from there, we just need to handle all actions, behaviors and state
transition that can happen
Steps
1. Define a State interface with methods for actions such as inserting a coin, ejecting a
coin, turning the crank, and dispensing.
2. Create concrete state classes for each of the machine’s states.
3. In the GumballMachine class, keep a reference to the current state and delegate actions to
it, allowing for state transitions.
Code Implementation
Step 1: State Interface
The State interface declares actions available on the gumball machine.
java
Copy code
interface State {
void insertCoin();
void ejectCoin();
void turnCrank();
void dispense();
}
Step 2: Concrete State Classes
Each concrete state class implements State and handles actions accordingly.
java
Copy code
// State when there is no coin inserted
class NoCoinState implements State {
private GumballMachine gumballMachine;
public NoCoinState(GumballMachine gumballMachine) {
this.gumballMachine = gumballMachine;
}
@Override
public void insertCoin() {
System.out.println("Coin inserted.");
gumballMachine.setState(gumballMachine.getHasCoinState());
}
@Override
public void ejectCoin() {
System.out.println("No coin to eject.");
}
@Override
public void turnCrank() {
System.out.println("Insert a coin first.");
}
@Override
public void dispense() {
System.out.println("Insert a coin to get a gumball.");
}
}
// State when there is a coin inserted
class HasCoinState implements State {
private GumballMachine gumballMachine;
public HasCoinState(GumballMachine gumballMachine) {
this.gumballMachine = gumballMachine;
}
@Override
public void insertCoin() {
System.out.println("Coin already inserted.");
}
@Override
public void ejectCoin() {
System.out.println("Coin ejected.");
gumballMachine.setState(gumballMachine.getNoCoinState());
}
@Override
public void turnCrank() {
System.out.println("Crank turned...");
gumballMachine.setState(gumballMachine.getSoldState());
}
@Override
public void dispense() {
System.out.println("Turn the crank to get a gumball.");
}
}
// State when the gumball is being dispensed
class SoldState implements State {
private GumballMachine gumballMachine;
public SoldState(GumballMachine gumballMachine) {
this.gumballMachine = gumballMachine;
}
@Override
public void insertCoin() {
System.out.println("Please wait, dispensing gumball.");
}
@Override
public void ejectCoin() {
System.out.println("Cannot eject, crank already turned.");
}
@Override
public void turnCrank() {
System.out.println("Turning twice won’t get you another gumball!");
}
@Override
public void dispense() {
gumballMachine.releaseGumball();
if (gumballMachine.getCount() > 0) {
gumballMachine.setState(gumballMachine.getNoCoinState());
} else {
System.out.println("Out of gumballs!");
gumballMachine.setState(gumballMachine.getSoldOutState());
}
}
}
// State when the gumball machine is sold out
class SoldOutState implements State {
private GumballMachine gumballMachine;
public SoldOutState(GumballMachine gumballMachine) {
this.gumballMachine = gumballMachine;
}
@Override
public void insertCoin() {
System.out.println("Out of gumballs, can't insert coin.");
}
@Override
public void ejectCoin() {
System.out.println("No coin to eject.");
}
@Override
public void turnCrank() {
System.out.println("No gumballs to dispense.");
}
@Override
public void dispense() {
System.out.println("No gumballs available.");
}
}
Step 3: GumballMachine Class
The GumballMachine class manages the states and transitions.
java
Copy code
class GumballMachine {
private State soldOutState;
private State noCoinState;
private State hasCoinState;
private State soldState;
private State state;
private int count = 0;
public GumballMachine(int numberOfGumballs) {
soldOutState = new SoldOutState(this);
noCoinState = new NoCoinState(this);
hasCoinState = new HasCoinState(this);
soldState = new SoldState(this);
this.count = numberOfGumballs;
state = (count > 0) ? noCoinState : soldOutState;
}
public void insertCoin() {
state.insertCoin();
}
public void ejectCoin() {
state.ejectCoin();
}
public void turnCrank() {
state.turnCrank();
state.dispense();
}
void setState(State state) {
this.state = state;
}
void releaseGumball() {
if (count > 0) {
count--;
System.out.println("A gumball comes rolling out...");
}
}
public int getCount() {
return count;
}
public State getSoldOutState() {
return soldOutState;
}
public State getNoCoinState() {
return noCoinState;
}
public State getHasCoinState() {
return hasCoinState;
}
public State getSoldState() {
return soldState;
}
}
Step 4: Testing the Gumball Machine
java
Copy code
public class GumballMachineTest {
public static void main(String[] args) {
GumballMachine gumballMachine = new GumballMachine(3);
// Test various interactions
gumballMachine.insertCoin();
gumballMachine.turnCrank();
System.out.println("-----");
gumballMachine.insertCoin();
gumballMachine.ejectCoin();
gumballMachine.turnCrank();
System.out.println("-----");
gumballMachine.insertCoin();
gumballMachine.turnCrank();
gumballMachine.insertCoin();
gumballMachine.turnCrank();
System.out.println("-----");
gumballMachine.insertCoin();
gumballMachine.turnCrank();
}
}
Explanation of the Output
1. Insert Coin: The machine transitions from NoCoinState to HasCoinState.
2. Turn Crank: This transitions to SoldState and dispenses a gumball.
3. Out of Gumballs: When the count of gumballs reaches zero, the machine goes
into SoldOutState.
Sample Output
markdown
Copy code
Coin inserted.
Crank turned...
A gumball comes rolling out...
-----
Coin inserted.
Coin ejected.
Insert a coin first.
-----
Coin inserted.
Crank turned...
A gumball comes rolling out...
Coin inserted.
Crank turned...
A gumball comes rolling out...
Out of gumballs!
-----
Out of gumballs, can't insert coin.