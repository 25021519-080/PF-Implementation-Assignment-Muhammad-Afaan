# Program 24: Five Subjects Marks
// Get marks of five subjects and calculate total and average

print("enter marks of five subjects:")
marks1 = float(input("subject 1: "))
marks2 = float(input("subject 2: "))
marks3 = float(input("subject 3: "))
marks4 = float(input("subject 4: "))
marks5 = float(input("subject 5: "))

total = marks1 + marks2 + marks3 + marks4 + marks5
average = total / 5

print(f"\ntotal marks: {total:.2f}")
print(f"average marks: {average:.2f}")
