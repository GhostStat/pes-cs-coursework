f = open("pythonlab.csv", "r")
f.readline()

loc_count = {}

for line in f:
    data = line.strip().split(",")
    
    loc = data[1]
    
    if loc in loc_count:
        
        loc_count[loc]+=1
        
    else:
        
        loc_count[loc]=1
        
f.close()

for loc, count in loc_count.items():
    
    print(loc, ":", count)
