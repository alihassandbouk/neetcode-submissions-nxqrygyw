class Solution:
    def carFleet(self, target: int, position: List[int], speed: List[int]) -> int:
        stack = []
        ps = [[p,s] for p,s in zip(position,speed)]

        for p,s in sorted(ps)[::-1]:
            time = (target - p) / s
            if(len(stack) == 0 or time > stack[-1]):
                    stack.append(time)
        return len(stack)