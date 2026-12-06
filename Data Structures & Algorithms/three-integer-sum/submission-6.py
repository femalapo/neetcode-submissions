class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        sorted_nums = sorted(nums)
        #print(sorted_nums)
        output = []

        for i, target in enumerate(sorted_nums):
            #print(f"target: {target}")
            if target > 0:
                break

            if i > 0 and target == sorted_nums[i - 1]:
                continue
            
            l = i + 1
            r = len(sorted_nums) - 1
            while l < r:
                n1 = sorted_nums[l]
                n2 = sorted_nums[r]
                #print(f"n: {[n1, n2]}")
                if n1 + n2 + target < 0:
                    l += 1
                elif n1 + n2 + target > 0:
                    r -= 1
                else:
                    #print(f"append: {[target, n1, n2]}")
                    output.append([target, n1, n2])
                    l += 1
                    r -= 1
                    while sorted_nums[l] == n1 and l < r:
                        l += 1
        
        return output
