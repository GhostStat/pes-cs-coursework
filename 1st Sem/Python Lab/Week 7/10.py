f = open("pythonlab.csv", "r")
f.readline()

pos = set()

for line in f:
    
    data = line.strip().split(",")
    position = data[3].strip()
    pos.add(position)

f.close()

print("Unique Positions: ")

for position in pos:
    print(position)
