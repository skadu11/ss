Write a Java Program to implement Singleton pattern for multithreading

/ Singleton class with thread-safety in a multithreaded environment
public class Singleton {
// Declare the instance as volatile to ensure proper synchronization in a multithreaded
environment
private static volatile Singleton instance;
// Private constructor to prevent instantiation
private Singleton() {
// Simulating time-consuming initialization, e.g., database connection setup, etc.
try {
Thread.sleep(100); // Simulate some delay in instance creation
} catch (InterruptedException e) {
e.printStackTrace();
}
}
// Public method to provide access to the instance
public static Singleton getInstance() {
// First check (without locking)
if (instance == null) {
synchronized (Singleton.class) {
// Second check (with locking)
if (instance == null) {
instance = new Singleton(); // Create the instance
}
}
}
return instance;
}
public void showMessage() {
System.out.println("Hello, Singleton instance: " + this);
}
}
// Thread class to test Singleton instance access in a multithreaded environment
class SingletonTestThread extends Thread {
@Override
public void run() {
Singleton singleton = Singleton.getInstance();
singleton.showMessage();
}
}
public class SingletonTest {
public static void main(String[] args) {
// Create multiple threads to test Singleton pattern in a multithreaded environment
SingletonTestThread thread1 = new SingletonTestThread();
SingletonTestThread thread2 = new SingletonTestThread();
SingletonTestThread thread3 = new SingletonTestThread();
SingletonTestThread thread4 = new SingletonTestThread();
// Start the threads
thread1.start();
thread2.start();
thread3.start();
thread4.start();
try {
// Wait for all threads to complete
thread1.join();
thread2.join();
thread3.join();
thread4.join();
} catch (InterruptedException e) {
e.printStackTrace();
}
}
}