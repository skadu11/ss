Q.1 Write a Java Program to implement Decorator Pattern for interface Car to define the
assemble() method and then decorate it to Sports car and Luxury Car
Step-by-Step Solution:
Step 1: Define the Car Interface
This interface will have a single method assemble().
java
Copy code
public interface Car {
void assemble();
}
Step 2: Concrete Implementation of Car — Basic Car
java
Copy code
public class BasicCar implements Car {
@Override
public void assemble() {
System.out.println("Basic Car.");
}
}
Step 3: Decorator Class — CarDecorator
This will be a base class for all decorators. It implements the Car interface and wraps
a Car object.
java
Copy code
public class CarDecorator implements Car {
protected Car decoratedCar;
public CarDecorator(Car car) {
this.decoratedCar = car;
}
@Override
public void assemble() {
this.decoratedCar.assemble();
}
}
Step 4: SportsCar Decorator
This decorator class will add additional features specific to a sports car.
java
Copy code
public class SportsCar extends CarDecorator {
public SportsCar(Car car) {
super(car);
}
@Override
public void assemble() {
super.assemble(); // Call the base assemble method
System.out.println("Adding features of Sports Car.");
}
}
Step 5: LuxuryCar Decorator
This decorator class will add additional features specific to a luxury car.
java
Copy code
public class LuxuryCar extends CarDecorator {
public LuxuryCar(Car car) {
super(car);
}
@Override
public void assemble() {
super.assemble(); // Call the base assemble method
System.out.println("Adding features of Luxury Car.");
}
}
Step 6: Client Code — Testing the Decorator Pattern
The client will create a basic car and then dynamically decorate it with different features.
java
Copy code
public class DecoratorPatternTest {
public static void main(String[] args) {
// Create a basic car
Car sportsCar = new SportsCar(new BasicCar());
sportsCar.assemble();
System.out.println("\n*****");
// Create a luxury sports car
Car sportsLuxuryCar = new LuxuryCar(new SportsCar(new BasicCar()));
sportsLuxuryCar.assemble();
}
}
Output:
markdown
Copy code
Basic Car.
Adding features of Sports Car.
*****
Basic Car.
Adding features of Sports Car.
Adding features of Luxury Car.