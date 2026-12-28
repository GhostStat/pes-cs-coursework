import rotate_utils as ru
nums = list(map(int, input("Enter a list of numbers seperated by a space: ").split()))
k = int(input("Enter the number to rotate the list right by: "))
print(ru.rotate_right(nums, k))
