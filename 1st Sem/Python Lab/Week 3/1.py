#WAP to calculate the slope of a line passing through two points (x1, y1) and (x2, y2). The slope is calculated using the formula: Slope = (y2 - y1) / (x2 - x1).  Assume that inputs are valid numbers and x2 ≠ x1 as per the given constraints. 

x1= int(input("Enter x coordinate of first point: "))
y1= int(input("Enter y coordinate of first point: "))
x2= int(input("Enter x coordinate of second point: "))
y2= int(input("Enter y coordinate of second point: "))


slope = (y2 - y1) / (x2 - x1)

print("The slope of the line is", slope)