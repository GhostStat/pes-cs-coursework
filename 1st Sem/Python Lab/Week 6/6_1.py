input_string = input("Enter a string: ")
modified_string = ""
for char in input_string:
    if char.lower() == 'o':
        modified_string += '0'
    else:
        modified_string+=char
final_string = modified_string.upper()
print(final_string)
