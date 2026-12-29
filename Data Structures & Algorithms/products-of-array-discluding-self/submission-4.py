class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        res = []
        running_product = 1
        n = len(nums)
        # forward pass
        for i in range(n):
            res.append(running_product)
            running_product *= nums[i]
        # reset for the backward pass
        running_product = 1
        for i in range(n - 1,-1,-1):
            res[i] *= running_product
            running_product *= nums[i]
        return res