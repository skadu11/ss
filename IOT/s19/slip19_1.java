Q.1 Write a Java Program to implement Factory method for Pizza Store with createPizza(),
orederPizza(), prepare(), Bake(), cut(), box(). Use this to create variety of pizza’s like
NyStyleCheesePizza, ChicagoStyleCheesePizza etc
Java Program to Implement the Factory Method Pattern:
1. Pizza Class (Abstract Base Class)
This class defines the methods that all pizzas will share.
java
Copy code
public abstract class Pizza {
protected String name;
// Common pizza methods that all pizza types will use
public void prepare() {
System.out.println("Preparing " + name);
}
public void bake() {
System.out.println("Baking " + name);
}
public void cut() {
System.out.println("Cutting " + name);
}
public void box() {
System.out.println("Boxing " + name);
}
// Get pizza name
public String getName() {
return name;
}
}
2. Concrete Pizza Classes
Each of these classes represents a different style of pizza.
NYStyleCheesePizza Class:
java
Copy code
public class NYStyleCheesePizza extends Pizza {
public NYStyleCheesePizza() {
name = "New York Style Cheese Pizza";
}
}
ChicagoStyleCheesePizza Class:
java
Copy code
public class ChicagoStyleCheesePizza extends Pizza {
public ChicagoStyleCheesePizza() {
name = "Chicago Style Cheese Pizza";
}
}
3. PizzaStore Class (Factory Method)
The PizzaStore class will define the abstract method createPizza() that must be implemented
by subclasses to return the specific type of pizza.
java
Copy code
public abstract class PizzaStore {
// Factory Method
public Pizza orderPizza(String type) {
Pizza pizza;
pizza = createPizza(type); // Create pizza based on the type
pizza.prepare(); // Prepare the pizza
pizza.bake(); // Bake the pizza
pizza.cut(); // Cut the pizza
pizza.box(); // Box the pizza
return pizza;
}
// Abstract Factory Method, to be implemented by concrete stores
protected abstract Pizza createPizza(String type);
}
4. Concrete Pizza Stores
Each store subclass will implement the createPizza() method, which will return the
appropriate pizza based on the input type.
NYPizzaStore Class:
java
Copy code
public class NYPizzaStore extends PizzaStore {
@Override
protected Pizza createPizza(String type) {
Pizza pizza = null;
if (type.equals("cheese")) {
pizza = new NYStyleCheesePizza();
}
// Add more types here if necessary, like "veggie", "clam", etc.
return pizza;
}
}
ChicagoPizzaStore Class:
java
Copy code
public class ChicagoPizzaStore extends PizzaStore {
@Override
protected Pizza createPizza(String type) {
Pizza pizza = null;
if (type.equals("cheese")) {
pizza = new ChicagoStyleCheesePizza();
}
// Add more types here if necessary, like "veggie", "clam", etc.
return pizza;
}
}
5. Main Class to Test the Program
In the PizzaTestDrive class, we will create instances of different pizza stores and order pizzas.
java
Copy code
public class PizzaTestDrive {
public static void main(String[] args) {
// Create a New York Pizza Store
PizzaStore nyStore = new NYPizzaStore();
// Order a Cheese Pizza from NY Pizza Store
Pizza pizza = nyStore.orderPizza("cheese");
System.out.println("Ethan ordered a " + pizza.getName() + "\n");
// Create a Chicago Pizza Store
PizzaStore chicagoStore = new ChicagoPizzaStore();
// Order a Cheese Pizza from Chicago Pizza Store
pizza = chicagoStore.orderPizza("cheese");
System.out.println("Joel ordered a " + pizza.getName() + "\n");
}
}
Output:
mathematica
Copy code
Preparing New York Style Cheese Pizza
Baking New York Style Cheese Pizza
Cutting New York Style Cheese Pizza
Boxing New York Style Cheese Pizza
Ethan ordered a New York Style Cheese Pizza
Preparing Chicago Style Cheese Pizza
Baking Chicago Style Cheese Pizza
Cutting Chicago Style Cheese Pizza
Boxing Chicago Style Cheese Pizza
Joel ordered a Chicago Style Cheese Pizza
Explanation:
1. Pizza Class:
o The Pizza class is an abstract base class that defines the common behavior
(prepare, bake, cut, and box) for all types of pizzas.
o The name field is set in each subclass to specify the type of pizza.
2. Concrete Pizza Classes (NYStyleCheesePizza, ChicagoStyleCheesePizza):
o These classes are specific implementations of pizza styles. They set the name of
the pizza to reflect the style.
3. PizzaStore Class:
o The PizzaStore class is the core of the Factory Method.
The orderPizza() method calls createPizza() to get the pizza and then
prepares, bakes, cuts, and boxes it.
o createPizza() is an abstract method, which is implemented by the concrete
pizza store classes (NYPizzaStore, ChicagoPizzaStore).
4. Concrete Pizza Stores (NYPizzaStore, ChicagoPizzaStore):
o Each store implements createPizza() to return the correct type of pizza based
on the order.
o For example, NYPizzaStore will return
a NYStyleCheesePizza when "cheese" is ordered.
5. PizzaTestDrive Class:
o The main class simulates the pizza ordering process from different pizza stores. It
demonstrates the Factory Method Pattern by showing how the creation of
different pizza types is abstracted through
the PizzaStore's createPizza() method