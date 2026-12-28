input_number = int(input("Enter the number you want to check for being a perfect square: "))
is_square=False
for i in range (1, input_number + 1):

    if (input_number/i == i):
        is_square=True
        break

if is_square==True:
    print("Perfect Square")
else:
    print("Not a square")
        
