Q.1 Write a Java Program to implement an Adapter design pattern in mobile charger. Define two
classes – Volt (to measure volts) and Socket (producing constant volts of 120V). Build an
adapter that can produce 3 volts, 12 volts and default 120 volts. Implements Adapter pattern
using Class Adapter
Step 1: Define the Volt Class
The Volt class represents the voltage and will have methods to get the voltage in different units.
java
Copy code
public class Volt {
private int volts;
public Volt(int volts) {
this.volts = volts;
}
public int getVolts() {
return volts;
}
}
Step 2: Define the Socket Class
The Socket class represents a socket that provides 120V (constant voltage).
java
Copy code
public class Socket {
public Volt getVolt() {
return new Volt(120); // Socket provides 120V by default
}
}
Step 3: Define the Adapter Class
In the Class Adapter design pattern, the adapter extends the existing class (Socket) to modify
the behavior. We will create an adapter that can return different voltages (3V, 12V, or 120V).
java
Copy code
public class SocketAdapter extends Socket {
// Convert 120V to 3V
public Volt get3Volt() {
Volt v = getVolt(); // Get 120V from the Socket
return convertVolt(v, 40); // 120V / 40 = 3V
}
// Convert 120V to 12V
public Volt get12Volt() {
Volt v = getVolt(); // Get 120V from the Socket
return convertVolt(v, 10); // 120V / 10 = 12V
}
// No conversion, just return 120V
public Volt get120Volt() {
return getVolt(); // Return 120V
}
// Helper method to convert voltage
private Volt convertVolt(Volt v, int divider) {
return new Volt(v.getVolts() / divider);
}
}
Step 4: Test the Adapter Pattern
Finally, we will create a main class to test the functionality of the Adapter pattern by creating
a SocketAdapter and using it to get 3V, 12V, and 120V.
java
Copy code
public class AdapterPatternTest {
public static void main(String[] args) {
SocketAdapter socketAdapter = new SocketAdapter();
// Getting 120V from the socket
System.out.println("Voltage obtained from socket: " +
socketAdapter.get120Volt().getVolts() + "V");
// Getting 12V using the adapter
System.out.println("Voltage after conversion to 12V: " +
socketAdapter.get12Volt().getVolts() + "V");
// Getting 3V using the adapter
System.out.println("Voltage after conversion to 3V: " +
socketAdapter.get3Volt().getVolts() + "V");
}
}
Output:
vbnet
Copy code
Voltage obtained from socket: 120V
Voltage after conversion to 12V: 12V
Voltage after conversion to 3V: 3V
Explanation:
1. Volt Class: This class represents a voltage and has a method getVolts() that returns the
voltage.
2. Socket Class: This class produces a constant voltage of 120V by default, which is
returned by the getVolt() method.
3. SocketAdapter Class: This class extends Socket and provides methods to convert the
120V to 3V, 12V, or 120V. It uses a helper method convertVolt() to adjust the voltage
based on the required value.
4. AdapterPatternTest: The test class creates an instance of SocketAdapter and calls its
methods to get voltages of 3V, 12V, and 120V.