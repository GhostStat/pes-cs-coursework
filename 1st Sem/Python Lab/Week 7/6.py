f = open("pythonlab.csv", "r")

f.readline()

max_sal=0

emp = ""

for line in f:

    data = line.strip().split(",")

    if int(data[4]) > max_sal:

        max_sal = int(data[4])

        emp = data

f.close()

print(f"Highest paid employee: {emp[0]}")

print(f"Details: {emp}")

