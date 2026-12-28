#Given two integers a and b as input, calculate the square root of their sum using the math module. Output the result rounded to two decimal places.


import math
a=int(input("Enter first number: "))
b=int(input("Enter second number: "))
sum=a+b

print(f"The square root of the sum is {math.sqrt(sum):.2f}")

