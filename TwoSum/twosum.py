## Given an array of integers nums and an integer target, 
## return the indices of two numbers such that they add up to target. 
## You may assume exactly one solution exists, and you may not use the
## same element twice.

import sys

# iterate through array, create a hashtable the keys being the int value form A , and the values being the index

def twosum(nums, target):
    hash= {}
    index = 0
    for x in nums:
        if (target - x) in hash:
            return [index, hash[target - x]]
        hash[x] = index
        index = index + 1

    return []


target = int(sys.argv[1])
nums = list(map(int, sys.argv[2:]))

answer = twosum(nums, target)

print(answer)






