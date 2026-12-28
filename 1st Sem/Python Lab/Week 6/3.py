student_grades = {'Ram': 85, 'Sita': 90, 'Akbar': 78, 'Antony': 92}

average_grade = sum(student_grades.values())/len(student_grades)

above_average = {}

for name, grade in student_grades.items():
    if grade>average_grade:
        above_average[name] = grade

print(f"Student grades: {student_grades}")
print(f"Average grade: {average_grade:.2f}")
print(f"Students above average: {above_average}")

       

