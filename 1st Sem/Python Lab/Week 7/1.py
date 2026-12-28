f = open("pythonlab.csv", "r")

for line in f:
    print(line.strip())
f.close()
