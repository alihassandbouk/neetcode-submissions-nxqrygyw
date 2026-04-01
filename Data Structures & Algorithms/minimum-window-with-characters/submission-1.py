class Solution:
    def minWindow(self, s: str, t: str) -> str:
        if not t or not s:
            return ""

        countT = {}
        for c in t:
            countT[c] = 1 + countT.get(c, 0)

        countS = {}
        have, need = 0, len(countT)   # number of chars satisfying frequency requirement
        res = ""
        resLen = float("inf")
        l = 0

        for r in range(len(s)):
            # Expand: add s[r] to window
            c = s[r]
            countS[c] = 1 + countS.get(c, 0)

            # Check if this char now satisfies t's requirement
            if c in countT and countS[c] == countT[c]:
                have += 1

            # Shrink from left while window is valid
            while have == need:
                # Update result
                if r - l + 1 < resLen:
                    resLen = r - l + 1
                    res = s[l:r+1]

                # Remove s[l] from window
                countS[s[l]] -= 1
                if s[l] in countT and countS[s[l]] < countT[s[l]]:
                    have -= 1
                l += 1

        return res
