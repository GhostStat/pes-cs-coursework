jewels_input = input("Enter the types of stones that are jewels (e.g., aAb): ")
stones_input = input("Enter the stones you have (e.g., aAAbcccadddaA): ")

jewel_types = set(jewels_input)
#print(jewel_types): just wanted to see how the string would break down
jewel_count = 0

for stone in stones_input:
    if stone in jewel_types:
        jewel_count += 1

print(f"Number of stones that are jewels: {jewel_count}")
