numbers = [int(s) for s in input("Enter numbers, seperated by a space: ").split()]

row_value = int(input("Enter n: "))

list1 = numbers[:row_value]

list2 = numbers[row_value:]

l = []

for i in range(len(list2)):

    l.append(list1[i])

    l.append(list2[i])

l.extend(list1[len(list2):])

print("The updated seating arrangement is: ",l)
    










