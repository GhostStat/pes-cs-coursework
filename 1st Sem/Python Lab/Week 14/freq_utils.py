def char_frequency(s):
    s = s.replace(" ", "")
    print(s)
    freq = {}
    for ch in s:
        if ch in freq:
            freq[ch]+=1
        else:
            freq[ch]=1
    return freq
        
def most_frequent_char(s):
    freq = {}
    
    for ch in s:
        freq[ch] = freq.get(ch,0) + 1
        
    return max(freq, key = freq.get)
