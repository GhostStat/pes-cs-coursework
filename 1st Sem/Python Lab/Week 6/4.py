vote_list = [1, 2, 3, 1, 1, 2, 3, 4, 5, 6, 7]

num_dict = {}
has_duplicate = False

for num in vote_list:
    if num in num_dict:
        num_dict[num] += 1
        has_duplicate = True
    else:
        num_dict[num] = 1
        
print(num_dict)

duplicate_dict = {}
non_duplicate = set()

for num, count in num_dict.items():
    if count > 1:
        duplicate_dict[num] = count
    else:
        non_duplicate.add(num)

print(f"Vote list (candidate IDs): {vote_list}")
print(f"Contains duplicate votes? {has_duplicate}")
print(f"Duplicated candidate IDs with vote counts: {duplicate_dict}")
print(f"Non-duplicated candidate IDs: {non_duplicate}")
