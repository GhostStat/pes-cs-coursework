import pair_utils
list_of_numbers = list(map(int, input("Enter the numbers seperated by a space: ").split()))
print(f"Pairs: {pair_utils.count_pairs(list_of_numbers)}")
print(f"Number of pairs: {len(pair_utils.count_pairs(list_of_numbers))}")
