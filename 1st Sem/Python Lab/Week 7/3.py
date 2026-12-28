f = open("pythonlab.csv", "r")

for line in f:

    data = line.strip().split(",")
    
    print(data[0], "-", data[3])

f.close()
