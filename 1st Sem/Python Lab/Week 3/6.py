u = float(input("Enter initial velocity in m/s : "))
a = float(input("Enter constant acceleration in m/s^2 : "))
t = float(input("Enter time it has been moving for in s : "))
v=u+a*t
s=u*t+0.5*a*t*t
print("Output : \n", "Final Velocity : ", v, "m/s")
print("Distance travelled : ", s, "m")