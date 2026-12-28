def rotate_right(nums,k):
    rotated_list = nums[-k:] + nums[:-k] #Reverse slicing
    #print(nums[-k])
    return rotated_list
