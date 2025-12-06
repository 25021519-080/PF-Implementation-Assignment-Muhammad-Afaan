# Program 25: Triangle Area
// Get three sides and calculate area using Heron's formula

import math

print("enter three sides of triangle:")
a = float(input("side a: "))
b = float(input("side b: "))
c = float(input("side c: "))

s = (a + b + c) / 2
area = math.sqrt(s * (s - a) * (s - b) * (s - c))

print(f"area of triangle: {area:.2f}")
