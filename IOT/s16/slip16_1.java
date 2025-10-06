Q.1 Write a Java Program to implement Observer Design Pattern for number conversion. Accept
a number in Decimal form and represent it in Hexadecimal, Octal and Binary. Change the
Number and it reflects in other forms also
1. Observer Interface
java
Copy code
// Observer Interface
public interface Observer {
void update(int decimalNumber);
}
2. Concrete Observers (Hexadecimal, Octal, Binary)
java
Copy code
// Concrete Observer for Hexadecimal format
public class HexadecimalObserver implements Observer {
@Override
public void update(int decimalNumber) {
System.out.println("Hexadecimal: " +
Integer.toHexString(decimalNumber).toUpperCase());
}
}
// Concrete Observer for Octal format
public class OctalObserver implements Observer {
@Override
public void update(int decimalNumber) {
System.out.println("Octal: " + Integer.toOctalString(decimalNumber));
}
}
// Concrete Observer for Binary format
public class BinaryObserver implements Observer {
@Override
public void update(int decimalNumber) {
System.out.println("Binary: " +
Integer.toBinaryString(decimalNumber));
}
}
3. Subject (DecimalNumber)
java
Copy code
// Subject that holds the decimal number and notifies observers
import java.util.ArrayList;
import java.util.List;
public class DecimalNumber {
private int decimalNumber;
private List<Observer> observers = new ArrayList<>();
// Attach an observer
public void attach(Observer observer) {
observers.add(observer);
}
// Detach an observer
public void detach(Observer observer) {
observers.remove(observer);
}
// Set the decimal number and notify observers
public void setDecimalNumber(int decimalNumber) {
this.decimalNumber = decimalNumber;
notifyObservers();
}
// Notify all observers about the change
private void notifyObservers() {
for (Observer observer : observers) {
observer.update(decimalNumber);
}
}
}
4. Main Program (Client Code)
java
Copy code
import java.util.Scanner;
public class ObserverPatternTest {
public static void main(String[] args) {
// Create the Subject (DecimalNumber)
DecimalNumber decimalNumber = new DecimalNumber();
// Create the Observers
HexadecimalObserver hexObserver = new HexadecimalObserver();
OctalObserver octObserver = new OctalObserver();
BinaryObserver binObserver = new BinaryObserver();
// Attach observers to the subject
decimalNumber.attach(hexObserver);
decimalNumber.attach(octObserver);
decimalNumber.attach(binObserver);
// Accept input from user
Scanner scanner = new Scanner(System.in);
System.out.print("Enter a decimal number: ");
int number = scanner.nextInt();
// Set the decimal number and update all observers
decimalNumber.setDecimalNumber(number);
// Allow the user to change the number
System.out.print("\nEnter a new decimal number: ");
number = scanner.nextInt();
// Update observers with the new number
decimalNumber.setDecimalNumber(number);
scanner.close();
}
}