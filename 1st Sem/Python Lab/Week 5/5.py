nums = sorted([int(s) for s in input("Enter the numbers seperated by a space: ").split()])
if not nums:
    k = 0
else:
    k = 1
    for i in range(1, len(nums)):
        if nums[i] != nums[i-1]:
            nums[k] = nums[i]
            k += 1

print(f"Number of unique elements (k): {k}")
print(f"Modified array: {nums[:k]}")
