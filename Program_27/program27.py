# Program 27: Time Conversion
// Get time in hours, minutes, seconds and convert to total seconds

print("enter time:")
hours = int(input("hours: "))
minutes = int(input("minutes: "))
seconds = int(input("seconds: "))

total_seconds = hours * 3600 + minutes * 60 + seconds

print(f"total seconds: {total_seconds}")
