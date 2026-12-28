m = [11, 22, 33]
n = [66, 55, 77, 44, 88] 

merged_list = []

min_len = min(len(m), len(n))

for i in range (min_len):
    merged_list.append(m[i])
    merged_list.append(n[i])

if len(m)>len(n):
    merged_list.extend(m[min_len:])
elif len(n)>len(m):
    merged_list.extend(n[min_len:])

print("Merged List: ", merged_list)

