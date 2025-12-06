# Program 28: Discriminant
// Get values of a, b, c and compute discriminant using formula: disc = b*b - 4*a*c

print("enter values of a, b, c:")
a = float(input("a: "))
b = float(input("b: "))
c = float(input("c: "))

disc = b * b - 4 * a * c

print(f"discriminant (disc): {disc:.2f}")
