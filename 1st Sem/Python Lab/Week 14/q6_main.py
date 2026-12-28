from cipher_module import caesar_encrypt
input_string = input("Enter the string you want to have shifted: ")
shift = int(input("Enter the number by which you want the string shifted: "))
print(caesar_encrypt(input_string, shift))
    
