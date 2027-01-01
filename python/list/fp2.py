# in python we use lists just like vectors in c++ (not that i know this , but still good for reference since i know how it works )

# syntax is : marks = [] ( all set)

# the super power is negative indexing (grabs the last item without calculating size-1

# len(marks) : count/size of list
#sum(marks)  : sum of elements


j=0
marks = []

while j<3:
    number =int(input(f"Enter marks of subject {j}; "))
    marks.append(number) # dynamically adds the marks 
    j+=1



print("Last marks is:",marks[-1])
print("total marks:",sum(marks))


