class Solution:
    def largestRectangleArea(self, heights: List[int]) -> int:
        stack = []
        res = 0
        for i, h in enumerate(heights):
            start = i
            while stack and h < stack[-1][0]:
                height, index = stack.pop()
                res = max(res, height * (i - index))
                start = index

            stack.append((h,start))
        while stack:
                res = max(res, stack[-1][0] * (len(heights) - stack[-1][1]))
                stack.pop()

        return res
        
