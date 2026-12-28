import random

name = "XYZ"

subjects = ["Mathematics", "Physics", "Chemistry", "English", "Computer Science"]
mark1 = random.uniform(0,100)
mark2 = random.uniform(0,100)
mark3 = random.uniform(0,100)
mark4 = random.uniform(0,100)
mark5 = random.uniform(0,100)

marks = [mark1, mark2, mark3, mark4, mark5]

print("Student Name: ", name)
print("Subject wise marks: ")
print("{}: {:.2f}".format(subjects[0], mark1))
print("{}: {:.2f}".format(subjects[1], mark2))
print("{}: {:.2f}".format(subjects[2], mark3))
print("{}: {:.2f}".format(subjects[3], mark4))
print("{}: {:.2f}".format(subjects[4], mark5))

totalmarks = sum(marks)
avgmarks = totalmarks/5
gpa = avgmarks/10

print("Your total marks out of 500:", totalmarks)
print("Your average marks:", avgmarks)
print("Your GPA:", gpa)