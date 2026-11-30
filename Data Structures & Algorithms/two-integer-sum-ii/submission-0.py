class Solution:
    def twoSum(self, numbers: List[int], target: int) -> List[int]:
        seen = {}
        for i in range(len(numbers)):
            n = numbers[i]
            if target - n in seen:
                return [seen[target - n] + 1, i + 1]

            seen[n] = i

        return None