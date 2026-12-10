class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        mp = {num: i for i, num in enumerate(nums)}

        for x, y in operations:
            idx = mp[x]
            nums[idx] = y

            mp[y] = idx
            del mp[x]

        return nums
         