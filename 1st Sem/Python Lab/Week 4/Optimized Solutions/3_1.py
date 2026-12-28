n = int(input("Enter the number you want to check for being a power of 2: "))

def is_power_of_two_bitwise(n):
    if n <= 0:
        return False
    return (n & (n - 1)) == 0

print(is_power_of_two_bitwise(n))
