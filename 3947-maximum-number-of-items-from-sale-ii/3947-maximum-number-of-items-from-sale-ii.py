class Solution:
    def maximumSaleItems(self, items: List[List[int]], budget: int) -> int:
        items.sort(key=lambda x: x[1])

        mn = items[0][1]
        mx = max(f for f, p in items)

        freq = [0] * (mx + 1)

        for f, p in items:
            freq[f] += 1

        for i in range(1, mx + 1):
            for j in range(i * 2, mx + 1, i):
                freq[i] += freq[j]

        ans = 0

        for f, p in items:
            if p >= 2 * mn:
                break

            gain = freq[f] - 1
            take = min(gain, budget // p)

            ans += take * 2
            budget -= take * p

        ans += budget // mn

        return ans