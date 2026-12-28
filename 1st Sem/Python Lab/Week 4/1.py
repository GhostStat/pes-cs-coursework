#Given an integer n, print numbers from 1 to n. However, for multiples of three, print "Fizz" instead of the number. For multiples of five, print "Buzz". For numbers which are multiples of both three and five, print "FizzBuzz".


n = int(input("Enter the number of numbers you want to print: "))


for i in range (1, n+1):
    
    if i%3==0 and i%5==0:
        print("FizzBuzz")
    elif i%3==0:
        print("Fizz")
    elif i%5==0:
        print("Buzz")
    else:
        print(i)
    
        

    
