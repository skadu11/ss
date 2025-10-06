Q.2 Write python programs on Pi like:
a) Print a name 'n' times, where name and n are read from standard input,
using for and
while loops.
b) Handle Divided by Zero Exception.
c) Print current time for 10 times with an interval of10seconds.
d) Read a fileline byline and print the word count of each line
a) Print a Name 'n' Times, Where Name and n are Read from
Standard Input, Using For and While Loops
python
Copy code
# Using for loop
name = input("Enter the name: ")
n = int(input("Enter the number of times to print the name: "))
# For loop
print("\nUsing for loop:")
for _ in range(n):
print(name)
# Using while loop
print("\nUsing while loop:")
count = 0
while count < n:
print(name)
count += 1
b) Handle Divided by Zero Exception
python
Copy code
try:
numerator = float(input("Enter numerator: "))
denominator = float(input("Enter denominator: "))
result = numerator / denominator
print(f"Result: {result}")
except ZeroDivisionError:
print("Error: Division by zero is not allowed!")
except ValueError:
print("Error: Please enter valid numeric values!")
c) Print Current Time for 10 Times with an Interval of 10
Seconds
python
Copy code
import time
from datetime import datetime
# Loop 10 times with an interval of 10 seconds
for i in range(10):
current_time = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
print(f"Current Time: {current_time}")
time.sleep(10) # Wait for 10 seconds before the next print
d) Read a File Line by Line and Print the Word Count of
Each Line
python
Copy code
# Make sure there is a file named 'sample.txt' in the same directory
filename = input("Enter the file name: ")
try:
with open(filename, 'r') as file:
# Read each line from the file
for line_num, line in enumerate(file, 1):
word_count = len(line.split()) # Split line into words and count
them
print(f"Line {line_num}: Word Count = {word_count}")
except FileNotFoundError:
print("Error: The file does not exist!")
Explanation:
1. Part a: This program reads a name and the number of times (n) to print
that name. It demonstrates both for and while loops.
2. Part b: This program attempts to perform division and handles the
ZeroDivisionError exception gracefully, printing an error message if
the denominator is zero.
3. Part c: The program prints the current time every 10 seconds, using the
time.sleep() function to pause for 10 seconds between prints.
4. Part d: This program reads a file line by line and prints the word
count for each line. It handles FileNotFoundError in case the file
doesn't exist.