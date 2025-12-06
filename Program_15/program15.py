# Program 15: Swap Variables
// Interchange values of two variables

x = 100
y = 200

print("before swap:")
print(f"x = {x}, y = {y}")

x = x + y
y = x - y
x = x - y

print("after swap:")
print(f"x = {x}, y = {y}")
