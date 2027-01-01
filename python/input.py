# multiple_inputs.py

name = input("Enter student name: ")

j = 1
total = 0

while j <= 3:
    # f"..." puts the value of j inside the single prompt string
    # int(...) converts the typed text into a whole number
    marks = int(input(f"Enter marks of subject {j}: "))
    print("Recorded:", marks)
    total += marks
    j += 1

print("Done!")
print("Student:", name)
print("Total marks:", total)