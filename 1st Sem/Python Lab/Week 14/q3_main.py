import subject_utils

marks = list(map(float, input("Enter the marks seperated by a space: ").split(" ")))

'''Option 2: marks = input("Enter the marks seperated by a space: ").split()
marks = [int(x) for x in marks]''' #iterates through each element of marks and converts it to integer. 

print(f"Mean: {subject_utils.subject_mean(marks)}")
print(f"Above average: {subject_utils.above_average(marks)}")

