n = int(input())
inp = list(map(int, input().split()))
add5 = list(filter(lambda x: x+5>0, inp))

#print(add5)

print(len(add5))
