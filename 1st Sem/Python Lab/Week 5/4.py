cart = ("Milk", "Bread", "Butter", "Cheese", "Jam", "Eggs") 

item1, item2, item3, *rest = cart

#Printing out the first three times in the cart by unpacking them into seperate variables
print("\nFirst three items are: ",item1, item2, item3)
print(rest, type(rest))

#Displaying all items in the cart using a loop
print("\nItems in cart: ", end='')
for item in cart:
    print(item, end=' ')

#Slicing and printing the first three and last two items
print("\n\nFirst three items: ",cart[:3])
print("Last two items: ", cart[-2:])

#Checking if "Butter" and "Honey" are in cart
print("\nIs butter in cart?", "Butter" in cart)
print("Is honey in cart?", "Honey" in cart)

#Adding new tuple to the cart and then printing out the cart
new_items = ("Juice", "Fruits")
cart_2 = cart + new_items
print("\nNew cart: ", cart_2)

#Finding Indexes
print("\nIndex of Cheese: ", cart.index("Cheese"))
print("Index of Butter: ", cart.index("Butter"))
