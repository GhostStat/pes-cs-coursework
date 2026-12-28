def count_pairs(nums):
    '''pairs = []
    for i in range(len(nums)):
        for j in range(i+1, len(nums)):
            if nums[j]>nums[i]:
                pairs.append((nums[i], nums[j]))'''
    
    #list comprehension:
    pairs =  [(nums[i], nums[j]) for i in range(len(nums)) for j in range (i+1, len(nums)) if nums[j]>nums[i] if (nums[i], nums[j]) not in pairs]

    '''unique pairs only: 
    pairs = list(set([(nums[i], nums[j]) for i in range(len(nums)) for j in range (i+1, len(nums)) if nums[j]>nums[i]]))'''
    
    return pairs
        
        
            
