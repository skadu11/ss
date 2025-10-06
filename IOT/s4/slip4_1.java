Q.1 Write a Java Program to implement Factory method for Pizza Store with createPizza(),
orederPizza(), prepare(), Bake(), cut(), box(). Use this to create variety of pizza’s like
NyStyleCheesePizza, ChicagoStyleCheesePizza etc.
1. Pizza Interface
java
Copy code
public interface Pizza {
void prepare();
void bake();
void cut();
void box();
}
2. Concrete Pizza Classes
Each specific pizza will implement the Pizza interface.
NyStyleCheesePizza.java
java
Copy code
public class NyStyleCheesePizza implements Pizza {
@Override
public void prepare() {
System.out.println("Preparing New York Style Cheese Pizza...");
}
@Override
public void bake() {
System.out.println("Baking New York Style Cheese Pizza...");
}
@Override
public void cut() {
System.out.println("Cutting New York Style Cheese Pizza...");
}
@Override
public void box() {
System.out.println("Boxing New York Style Cheese Pizza...");
}
}
ChicagoStyleCheesePizza.java
java
Copy code
public class ChicagoStyleCheesePizza implements Pizza {
@Override
public void prepare() {
System.out.println("Preparing Chicago Style Cheese Pizza...");
}
@Override
public void bake() {
System.out.println("Baking Chicago Style Cheese Pizza...");
}
@Override
public void cut() {
System.out.println("Cutting Chicago Style Cheese Pizza...");
}
@Override
public void box() {
System.out.println("Boxing Chicago Style Cheese Pizza...");
}
}
3. PizzaStore Class with Factory Method
The PizzaStore class will have a createPizza() method that is overridden by subclasses to
create different types of pizzas.
java
Copy code
public abstract class PizzaStore {
// The orderPizza() method is the factory method that creates a pizza
public Pizza orderPizza(String type) {
Pizza pizza = createPizza(type); // Factory method
pizza.prepare();
pizza.bake();
pizza.cut();
pizza.box();
return pizza;
}
// This method will be overridden by subclasses to create specific pizza
types
protected abstract Pizza createPizza(String type);
}
4. Concrete Pizza Store Subclasses
We can now create specific pizza stores (like NyPizzaStore and ChicagoPizzaStore) that will
implement the createPizza() method to create specific types of pizzas.
NyPizzaStore.java
java
Copy code
public class NyPizzaStore extends PizzaStore {
@Override
protected Pizza createPizza(String type) {
if (type.equals("cheese")) {
return new NyStyleCheesePizza();
} else {
// Add other pizza types as needed
return null;
}
}
}
ChicagoPizzaStore.java
java
Copy code
public class ChicagoPizzaStore extends PizzaStore {
@Override
protected Pizza createPizza(String type) {
if (type.equals("cheese")) {
return new ChicagoStyleCheesePizza();
} else {
// Add other pizza types as needed
return null;
}
}
}
5. Main Class to Test
Now, let's implement a Main class to test the pizza store ordering process.
java
Copy code
public class Main {
public static void main(String[] args) {
// Create a New York Pizza Store
PizzaStore nyPizzaStore = new NyPizzaStore();
// Order a Cheese Pizza from New York Pizza Store
Pizza nyPizza = nyPizzaStore.orderPizza("cheese");
System.out.println("\n-----\n");
// Create a Chicago Pizza Store
PizzaStore chicagoPizzaStore = new ChicagoPizzaStore();
// Order a Cheese Pizza from Chicago Pizza Store
Pizza chicagoPizza = chicagoPizzaStore.orderPizza("cheese");
}
}
Output:
mathematica
Copy code
Preparing New York Style Cheese Pizza...
Baking New York Style Cheese Pizza...
Cutting New York Style Cheese Pizza...
Boxing New York Style Cheese Pizza...
-----
Preparing Chicago Style Cheese Pizza...
Baking Chicago Style Cheese Pizza...
Cutting Chicago Style Cheese Pizza...
Boxing Chicago Style Cheese Pizza...