f = open("pythonlab.csv", "r")

f.readline()

lines = f.readlines()

#print(lines)

count = len(lines)

f.close()

print(f"Total number of employees: {count}")
