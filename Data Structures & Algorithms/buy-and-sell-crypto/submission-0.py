class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        one, two , profit = 0, 1, 0

        while ( two < len(prices)):
            profit = max(profit, prices[two] - prices[one])
            if prices[one] > prices[two]:
                one = two
            two +=1
        return profit