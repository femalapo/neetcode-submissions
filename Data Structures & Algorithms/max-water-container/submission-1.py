class Solution:
    def maxArea(self, heights: List[int]) -> int:
        l = 0
        r = len(heights) - 1
        maxWater = min(heights[l], heights[r]) * (r - l)

        if r == 1:
            return maxWater

        while l < r:
            if heights[l] < heights[r]:
                l += 1
            else:
                r -= 1

            maxWater = max(maxWater, min(heights[l], heights[r]) * (r - l))

        return maxWater