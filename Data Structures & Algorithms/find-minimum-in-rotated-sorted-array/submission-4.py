class Solution:
    def findMin(self, nums: List[int]) -> int:
        l, r = 0, len(nums) - 1
        while l < r:
            k = (l + r) // 2
            if nums[k] > nums[r]:
                l = k + 1   # min is in right half
            else:
                r = k       # min is in left half (k could be it)
        return nums[l]