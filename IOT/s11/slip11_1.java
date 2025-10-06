Q.1 Write a java program to implement Adapter pattern to design Heart Model to Beat Model
Step-by-Step Solution:
Step 1: Define the BeatMode Interface
This will be the interface that we want to adapt the HeartModel to.
java
Copy code
public interface BeatMode {
void beat();
}
Step 2: Define the HeartModel Class
This class represents the heart and has its own way of beating.
java
Copy code
public class HeartModel {
// HeartModel's internal beat method
public void startBeating() {
System.out.println("Heart is beating...");
}
}
Step 3: Create the HeartAdapter Class
The HeartAdapter will adapt the HeartModel to the BeatMode interface.
java
Copy code
public class HeartAdapter implements BeatMode {
private HeartModel heartModel;
// Constructor that takes the HeartModel instance
public HeartAdapter(HeartModel heartModel) {
this.heartModel = heartModel;
}
// Implement the beat method to call the HeartModel's startBeating
@Override
public void beat() {
heartModel.startBeating();
}
}
Step 4: Create the Client Code to Test the Adapter
The client will use the BeatMode interface without knowing about the
underlying HeartModel class.
java
Copy code
public class HeartClient {
public static void main(String[] args) {
// Create a HeartModel object
HeartModel heart = new HeartModel();
// Create a HeartAdapter that adapts the HeartModel to the BeatMode
interface
BeatMode beatMode = new HeartAdapter(heart);
// Use the beat method via the BeatMode interface
beatMode.beat();
}
}
Explanation:
1. BeatMode Interface: This is the target interface that defines the method beat(). The
client code expects objects of this type to perform the beating action.
2. HeartModel Class: This is the existing class with a method startBeating() that is not
compatible with the BeatMode interface. It represents a heart in a specific mode that
beats.
3. HeartAdapter Class: This class acts as the adapter. It takes an instance
of HeartModel and delegates the beat() method call to the startBeating() method
of HeartModel. This makes the HeartModel compatible with the BeatMode interface.
4. HeartClient: This is the client code that uses the BeatMode interface without knowing
the underlying implementation. It works with the HeartAdapter to interact with
the HeartModel.
Output:
csharp
Copy code
Heart is beating...