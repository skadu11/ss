Q.1 Write a Java Program to implement I/O Decorator for converting uppercase letters to lower
case letters
Steps:
1. InputStream: We will use InputStream or Reader as the base interface for reading
data.
2. Decorator: We will create a decorator class that
extends InputStreamReader or BufferedReader, which will modify the input data
(convert it to lowercase) while reading.
3. Concrete Component: The concrete class will read input normally.
4. Client: The client will use the decorator to read the input with modified behavior (in this
case, converting all uppercase letters to lowercase).
Java Program:
1. I/O Decorator Pattern for Lowercase Conversion
java
Copy code
import java.io.*;
public class LowerCaseInputStream extends FilterInputStream {
// Constructor that passes the input stream to the super class
public LowerCaseInputStream(InputStream in) {
super(in);
}
// Override the read() method to convert characters to lowercase
@Override
public int read() throws IOException {
int character = super.read(); // Read a byte
if (character == -1) {
return -1; // End of stream
}
return Character.toLowerCase((char) character); // Convert to
lowercase
}
// Override the read() method that reads a portion of the input stream
@Override
public int read(byte[] b, int off, int len) throws IOException {
int bytesRead = super.read(b, off, len); // Read the bytes into the
array
if (bytesRead == -1) {
return -1; // End of stream
}
// Convert all the characters in the byte array to lowercase
for (int i = 0; i < bytesRead; i++) {
b[off + i] = (byte) Character.toLowerCase((char) b[off + i]);
}
return bytesRead;
}
}
2. Test Class for Using the Lowercase Decorator
java
Copy code
import java.io.*;
public class IOTest {
public static void main(String[] args) {
String input = "Hello World! This is a TEST message.";
// Creating a ByteArrayInputStream to simulate user input (as if
typed in the console)
ByteArrayInputStream byteArrayInputStream = new
ByteArrayInputStream(input.getBytes());
// Wrap the byte array input stream with our custom
LowerCaseInputStream
LowerCaseInputStream lowerCaseInputStream = new
LowerCaseInputStream(byteArrayInputStream);
// Read the data from the lower case input stream
try {
int character;
while ((character = lowerCaseInputStream.read()) != -1) {
System.out.print((char) character); // Print the character
in lowercase
}
} catch (IOException e) {
e.printStackTrace();
}
}
}
Explanation:
1. LowerCaseInputStream Class:
o It extends FilterInputStream, which is a subclass of InputStream.
The FilterInputStream class is used to decorate an existing input stream.
o The read() method is overridden to convert the character read to lowercase
using Character.toLowerCase() before returning it.
o The second read(byte[] b, int off, int len) method is also overridden to
convert the entire byte array of characters to lowercase.
2. IOTest Class:
o A test case where we simulate user input by creating
a ByteArrayInputStream from a string (input).
o The LowerCaseInputStream decorator wraps the ByteArrayInputStream and
converts all input characters to lowercase.
o We then read and print the data from the stream. As expected, all characters are
converted to lowercase.
Output:
kotlin
Copy code
hello world! this is a test message.