class Solution:
    def maxArea(self, heights: List[int]) -> int:
        l, r, res, curr = 0, len(heights) - 1, 0, 0

        while ( l < r):
            curr = min(heights[r],heights[l]) * (r - l)
            res = max(res, curr)

            if heights[l] > heights[r]:
                r-=1
            else:
                l+=1
        return res
        