class Solution:
    def search(self, nums: List[int], target: int) -> int:
        l, r = 0, len(nums) - 1

        while(l <= r):
            m = (l + r) // 2
            if nums[m] == target:
                return m
            elif nums[r] > nums[m]:
                if nums[r] >= target >= nums[m]:
                    l = m + 1
                else:
                    r = m
            else:
                if nums[m] >= target >= nums[l]:
                    r = m 
                else: 
                    l = m + 1
                
        return -1
        