# using while loop and {}

j = 1
total = 0

while j <= 3:
    marks = int(input(f"Enter the marks of subject {j}: "))
    print("Recorded:", marks)
    total += marks
    j += 1

print("Total marks:", total)