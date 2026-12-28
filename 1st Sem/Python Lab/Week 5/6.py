list1 = [int(s) for s in input("Enter numbers seperated by a space: ").split()]

result_list = []

current_sum = 0

for num in list1:

    current_sum+=num
    record = (num, current_sum)
    result_list.append(record)

print(f"Original List: {list1}")
print(f"Result List: {result_list}")
