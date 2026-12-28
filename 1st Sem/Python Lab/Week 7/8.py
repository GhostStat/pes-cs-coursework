f = open("pythonlab.csv", "r")

f.readline()

out = open("before1990.txt", "w")

for line in f:

    data = line.strip().split(",")

    year = int(data[2].split("-")[2])

    if year < 1990:

        out.write(line)

f.close()
out.close()
print("Data written to before1990.txt")


