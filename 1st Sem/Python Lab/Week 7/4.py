f = open("pythonlab.csv", "r")

f.readline()

for line in f:

    data = line.strip().split(",")

    if int(data[4])>50000:

        print(f"{data[0]} - {data[4]}")

f.close()
    
