class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n = len(s)
        zero = one = 0

        for c in t:
            old_zero, old_one = zero, one

            if old_zero < n and s[old_zero] == c:
                zero += 1

            one = old_one
            if old_one < n and s[old_one] == c:
                one = max(one, old_one + 1)

            if old_zero < n:
                one = max(one, old_zero + 1)

        return one == n