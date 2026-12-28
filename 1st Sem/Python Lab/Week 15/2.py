n = int(input())
words = input().split()
k = int(input())

#2 lines of code: more efficient because it doesn't create an iterable but just an iterator.
sorted_list = sorted(map(lambda w: w.upper(), filter(lambda x: len(x)>=k, words)))

#4 lines of code
'''filtered = list(filter(lambda x: len(x)>=k, words))
uppercase = list(map(lambda w: w.upper(), filtered))
sorted_list = sorted(uppercase)
result = " ".join(sorted_list)'''

result = " ".join(sorted_list)
print(result)



