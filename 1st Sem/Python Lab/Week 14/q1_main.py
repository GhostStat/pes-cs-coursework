import math_utils
num1 = int(input("Enter first number: "))
num2 = int(input("Enter second number: "))
operator = input("Enter the operator: ")

if operator == '+':
    print(math_utils.add(num1,num2))
elif operator == '-':
    print(math_utils.subtract(num1,num2))
elif operator == '*':
    print(math_utils.multiply(num1,num2))
elif operator == '/':
    print(math_utils.divide(num1,num2))


