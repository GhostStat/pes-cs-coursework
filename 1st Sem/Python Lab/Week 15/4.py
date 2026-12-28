from functools import reduce
n = int(input())
inp_list = list(map(int, input().split()))

#transforming the list
transformed_list = list(map(lambda x: x*x if x%2==0 else x*2, inp_list))

#filtering elements greater than the median
sorted_vals = sorted(transformed_list)
mid = (len(sorted_vals)-1)//2
filtered_list = list(filter(lambda x: x<=sorted_vals[mid], transformed_list))

#computing final result using reduce

if not filtered_list:
    print(0)
else:
    result = reduce(lambda a,b: a+b, filtered_list)+max(filtered_list)-min(filtered_list)
    print(result)

