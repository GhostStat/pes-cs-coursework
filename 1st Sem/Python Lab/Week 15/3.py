n = int(input())
nums = list(map(int, input().split()))
result = max(nums, key = lambda x: (sum(map(int, str(abs(x)))), x))
print(result)
