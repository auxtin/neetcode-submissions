class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        n = len(nums)
        running_product = 1
        # suffix product array
        suffix = [1] * (n + 1)
        for i in range(n - 1, -1, -1):
            suffix[i] = suffix[i+1] * nums[i]
        res = []
        for i in range(n):
            res.append(running_product* suffix[i + 1])
            running_product *= nums[i]
        return res
   