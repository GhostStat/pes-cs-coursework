input_number = int(input("Enter the number you want to check for being a power of 2: "))

while (input_number!=1):

    if (input_number%2==0):
        input_number=input_number/2
        if(input_number==1):
            print("True")

    else:
        print("False")
        break

        
        
    
