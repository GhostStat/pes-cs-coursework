max_number = int(input("Enter the maximum number: "))

target_sum = int(input("Enter the target sum: "))

flag = False;

for i in range (2, max_number+1):

    if (target_sum - i <= max_number):

        print ("Found a pair!")
        print("First number: ", i)
        print("Second number: ", target_sum-i)
        flag = True; 
        
        break

    else:

        flag = False;


if flag == False:

    print("No pair found in the range that sums to the target.")

    
    
