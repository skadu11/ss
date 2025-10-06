Q.2 Write python programs on Pi like:
a) Read your name and print Hello message with name
b) Read two numbers and print their sum, difference, product and division.
c) Word and character count of a given string.
d) Area of a given shape (rectangle, triangle and circle) reading shape and
appropriate
values from standard input.
a) Read your name and print Hello message with name
python
Copy code
# Program to read your name and print a hello message
name = input("Enter your name: ")
print(f"Hello, {name}!")
 This program prompts the user to input their name and then prints a
greeting message using the input name.
b) Read two numbers and print their sum, difference,
product, and division
python
Copy code
# Program to read two numbers and print their sum, difference, product, and
division
num1 = float(input("Enter the first number: "))
num2 = float(input("Enter the second number: "))
sum_result = num1 + num2
difference_result = num1 - num2
product_result = num1 * num2
# Checking if division by zero occurs
if num2 != 0:
division_result = num1 / num2
else:
division_result = "Undefined (division by zero)"
print(f"Sum: {sum_result}")
print(f"Difference: {difference_result}")
print(f"Product: {product_result}")
print(f"Division: {division_result}")
 This program takes two numbers as input and prints their sum,
difference, product, and division. It also checks for division by zero.
c) Word and character count of a given string
python
Copy code
# Program to count the words and characters in a given string
input_string = input("Enter a string: ")
# Count characters (excluding spaces)
char_count = len(input_string.replace(" ", ""))
# Count words (splitting by spaces)
word_count = len(input_string.split())
print(f"Word count: {word_count}")
print(f"Character count (excluding spaces): {char_count}")
 This program counts the number of words and characters (excluding
spaces) in the given string. The string is split by spaces to count the
words, and spaces are removed to count the characters.
d) Area of a given shape (rectangle, triangle, and
circle) reading shape and appropriate values from
standard input
python
Copy code
# Program to calculate the area of a given shape
shape = input("Enter the shape (rectangle, triangle, or circle): ").lower()
if shape == "rectangle":
length = float(input("Enter the length: "))
width = float(input("Enter the width: "))
area = length * width
print(f"Area of the rectangle: {area}")
elif shape == "triangle":
base = float(input("Enter the base: "))
height = float(input("Enter the height: "))
area = 0.5 * base * height
print(f"Area of the triangle: {area}")
elif shape == "circle":
radius = float(input("Enter the radius: "))
area = 3.14159 * radius * radius
print(f"Area of the circle: {area}")
else:
print("Invalid shape entered!")
 This program prompts the user to enter a shape (rectangle, triangle, or
circle) and then asks for the appropriate dimensions (length, width,
base, height, or radius). Based on the input shape, it calculates and
prints the area.
How to run these programs on your Raspberry Pi:
1. Open the terminal on your Raspberry Pi or connect to it via SSH.
2. Create a new Python file, e.g., program.py:
bash
Copy code
nano program.py
3. Copy and paste any of the above programs into the file.
4. Save the file (Ctrl + O), then exit the editor (Ctrl + X).
5. Run the program:
bash
Copy code
python3 program.py
END
