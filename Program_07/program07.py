# Program 07: Student Marks
# Get roll number and marks in three subjects, calculate total and average

roll_no = int(input("enter roll no: "))
pf = float(input("enter marks in programming fundamentals: "))
ic = float(input("enter marks in introduction to computing: "))
cg = float(input("enter marks in computer graphics: "))

total = pf + ic + cg
average = total / 3

print(f"\nroll no: {roll_no}")
print(f"total marks: {total:.2f}")
print(f"average marks: {average:.2f}")
