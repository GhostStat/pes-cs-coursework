f = open("pythonlab.csv", "r")
f.readline()

records = []

for line in f:

    data = line.strip().split(",")
    records.append((data[0], int(data[4])))

f.close()

sorted_list = sorted(records, key = lambda x:x[1], reverse = True)

for name, sal in sorted_list:
    print(name,"-",sal)
