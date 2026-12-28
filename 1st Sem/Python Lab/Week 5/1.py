nums = [2, 7, 11, 15]

target = int(input("Enter the target you want to acheive: "))

counter=False

for i in range(len(nums)):
    
    for j in range(i+1, len(nums)):

        if nums[i] + nums[j] == target:
            print("The required numbers are ", nums[i], "and ", nums[j])
            list = [i, j]
            print("The required positions in the list are: ",list)
            counter=True
            break

        else:
            counter = False

    if counter==True:
        break


if counter==False:

    print("No numbers found in list that sum upto target")
        
