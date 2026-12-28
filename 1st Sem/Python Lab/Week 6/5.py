input_string = input("Enter a string: ")
vowel_count, consonant_count = 0,0
vowels = "aeiouAEIOU"

for char in input_string:
    if char.isalpha():
        
        if char in vowels:
            vowel_count+=1

        else:
            consonant_count+=1

print("Vowel count: ", vowel_count)
print("Consonant count: ", consonant_count)

    
