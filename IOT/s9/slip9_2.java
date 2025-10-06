Q.2 Write python programs on Pi : a) Read your name and print Hello message with name b)
Read two numbers and print their sum, difference, product and division. c) Word and character
count of a given string. d) Area of a given shape (rectangle, triangle and circle) reading shape
and appropriate values from standard input.
a) Read Your Name and Print a Hello Message
python
Copy code
# Read name from input and display a hello message
name = input("Enter your name: ")
print(f"Hello, {name}!")
b) Read Two Numbers and Print Their Sum, Difference, Product, and Division
python
Copy code
# Read two numbers from input
num1 = float(input("Enter first number: "))
num2 = float(input("Enter second number: "))
# Calculate and display the sum, difference, product, and division
print(f"Sum: {num1 + num2}")
print(f"Difference: {num1 - num2}")
print(f"Product: {num1 * num2}")
if num2 != 0:
print(f"Division: {num1 / num2}")
else:
print("Division: Cannot divide by zero")
c) Word and Character Count of a Given String
python
Copy code
# Read a string from input
text = input("Enter a string: ")
# Calculate word and character count
word_count = len(text.split())
char_count = len(text)
print(f"Word count: {word_count}")
print(f"Character count: {char_count}")
d) Area of a Given Shape (Rectangle, Triangle, Circle)
python
Copy code
import math
# Read the shape type
shape = input("Enter the shape (rectangle, triangle, circle):
").strip().lower()
# Calculate area based on shape
if shape == "rectangle":
length = float(input("Enter the length: "))
width = float(input("Enter the width: "))
area = length * width
print(f"Area of rectangle: {area}")
elif shape == "triangle":
base = float(input("Enter the base: "))
height = float(input("Enter the height: "))
area = 0.5 * base * height
print(f"Area of triangle: {area}")
elif shape == "circle":
radius = float(input("Enter the radius: "))
area = math.pi * radius * radius
print(f"Area of circle: {area}")
else:
print("Invalid shape entered.")