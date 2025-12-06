# Program 23: Circle Properties
// Get radius and calculate area and circumference

PI = 3.14159

radius = float(input("enter radius of circle: "))

area = PI * radius * radius
circumference = 2 * PI * radius

print(f"area: {area:.2f}")
print(f"circumference: {circumference:.2f}")
