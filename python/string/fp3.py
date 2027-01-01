# string cleaning

record = {

    "student_name":"  RoHan  ",
    "student_answer":" X  = 4   ",
    "expected_answer":"x=4",
}

raw_answer = record["student_answer"]

# Save the .strip() and .lower() to actually save the changess

clean_answer= raw_answer.strip().lower().replace(" ","")
clean_name =  record["student_name"].strip().upper()

print("clean name:",clean_name)
print("clean answer:",clean_answer)



# Compare strings directly with ==

is_correct = clean_answer == record["expected_answer"]
print("Exact match?:",is_correct)

# check if a substring exits  with "in" 

has_four = "4" in clean_answer

print("Contains 4?:",has_four)