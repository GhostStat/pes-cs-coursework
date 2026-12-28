f = open("pythonlab.csv", "r")

out = open("names.txt", "w")

f.readline()

for line in f:
    data = line.strip().split(",")
    out.write(data[0]+"\n")
f.close()
out.close()
print("Names written to names.txt")
