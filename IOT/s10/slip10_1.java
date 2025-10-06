Q.1 Write a Java Program to implement Strategy Pattern for Duck Behavior. Create instance
variable that holds current state of Duck from there, we just need to handle all Flying Behaviors
and Quack Behavior
Step 1: Define the FlyBehavior Interface
java
Copy code
public interface FlyBehavior {
void fly();
}
Step 2: Define Concrete Classes for FlyBehavior
java
Copy code
// Concrete Flying Behaviors
public class FlyWithWings implements FlyBehavior {
@Override
public void fly() {
System.out.println("I am flying with wings!");
}
}
public class FlyNoWay implements FlyBehavior {
@Override
public void fly() {
System.out.println("I can't fly!");
}
}
public class FlyRocketPowered implements FlyBehavior {
@Override
public void fly() {
System.out.println("I am flying with a rocket!");
}
}
Step 3: Define the QuackBehavior Interface
java
Copy code
public interface QuackBehavior {
void quack();
}
Step 4: Define Concrete Classes for QuackBehavior
java
Copy code
// Concrete Quacking Behaviors
public class Quack implements QuackBehavior {
@Override
public void quack() {
System.out.println("Quack! Quack!");
}
}
public class Squeak implements QuackBehavior {
@Override
public void quack() {
System.out.println("Squeak! Squeak!");
}
}
public class MuteQuack implements QuackBehavior {
@Override
public void quack() {
System.out.println("... (no sound)");
}
}
Step 5: Create the Duck Class
The Duck class will use the FlyBehavior and QuackBehavior interfaces and delegate the
behavior to the appropriate strategy.
java
Copy code
public abstract class Duck {
// Instance variables for holding current behaviors
FlyBehavior flyBehavior;
QuackBehavior quackBehavior;
// Duck behavior methods
public void performFly() {
flyBehavior.fly();
}
public void performQuack() {
quackBehavior.quack();
}
// Common Duck method
public void swim() {
System.out.println("All ducks float on water!");
}
// Setter methods to change behaviors dynamically
public void setFlyBehavior(FlyBehavior fb) {
flyBehavior = fb;
}
public void setQuackBehavior(QuackBehavior qb) {
quackBehavior = qb;
}
// Abstract method for display (each type of duck will implement it)
public abstract void display();
}
Step 6: Create Concrete Duck Classes
Now, we can create specific types of ducks, each having a different combination of behaviors.
java
Copy code
// Mallard Duck
public class MallardDuck extends Duck {
public MallardDuck() {
flyBehavior = new FlyWithWings();
quackBehavior = new Quack();
}
@Override
public void display() {
System.out.println("I am a Mallard Duck!");
}
}
// Model Duck
public class ModelDuck extends Duck {
public ModelDuck() {
flyBehavior = new FlyNoWay();
quackBehavior = new MuteQuack();
}
@Override
public void display() {
System.out.println("I am a Model Duck!");
}
}
Step 7: Create the DuckSimulator to Test the Strategy Pattern
In the DuckSimulator class, we can simulate different ducks and behaviors.
java
Copy code
public class DuckSimulator {
public static void main(String[] args) {
// Create a Mallard Duck
Duck mallard = new MallardDuck();
mallard.display();
mallard.performFly(); // Fly with wings
mallard.performQuack(); // Quack
System.out.println("\n");
// Create a Model Duck
Duck model = new ModelDuck();
model.display();
model.performFly(); // Cannot fly
model.performQuack(); // Mute quack
// Change behaviors dynamically
System.out.println("\nChanging Model Duck's behavior...");
model.setFlyBehavior(new FlyRocketPowered());
model.setQuackBehavior(new Squeak());
model.performFly(); // Fly with rocket
model.performQuack(); // Squeak
}
}
Explanation:
 The Duck class is abstract and defines common behaviors
(performFly, performQuack, swim), but the actual flying and quacking behaviors are
delegated to the FlyBehavior and QuackBehavior interfaces, respectively.
 Concrete duck types (like MallardDuck and ModelDuck) initialize their behaviors
through the constructor.
 The behaviors can be changed dynamically at runtime using
the setFlyBehavior and setQuackBehavior methods.
Output:
css
Copy code
I am a Mallard Duck!
I am flying with wings!
Quack! Quack!
I am a Model Duck!
I can't fly!
... (no sound)
Changing Model Duck's behavior...
I am flying with a rocket!
Squeak! Squeak!