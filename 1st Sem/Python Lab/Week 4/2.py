input_number = int(input("Enter the number you want to reverse: "))

positive_number = abs(input_number)

reversed_number = 0

while positive_number != 0:

    digit = positive_number%10
    positive_number = positive_number//10
    reversed_number = reversed_number*10 + digit

if input_number<0:
    reversed_number = -reversed_number
print(reversed_number)

        



