class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        one, two, res, Max = 0, 0, 0, 0
        count = {}

        while two < len(s):
            count[s[two]] = 1 + count.get(s[two], 0)  # default 0, not 1
            Max = max(Max, count[s[two]])

            if two - one + 1 - Max <= k:
                res = max(res, two - one + 1)
            else:
                count[s[one]] -= 1  # don't forget to update count when shrinking
                one += 1
            two += 1
        return res