import freq_utils

s = input("Enter a string: ")

freq_dict = freq_utils.char_frequency(s)

print(f"Frequencies: {freq_dict}")
print(f"Most frequent character: {freq_utils.most_frequent_char(s)}")
