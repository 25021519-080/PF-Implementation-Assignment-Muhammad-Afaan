# Program 08: Fahrenheit to Celsius
# Convert temperature from Fahrenheit to Celsius using formula: C = 5/9(f - 32)

fahrenheit = float(input("enter temperature in fahrenheit: "))
celsius = (5.0 / 9.0) * (fahrenheit - 32)

print(f"temperature in celsius: {celsius:.2f}")
