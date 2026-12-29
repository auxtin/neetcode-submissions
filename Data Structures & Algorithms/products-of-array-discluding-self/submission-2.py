class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        n = len(nums)
        running_product = nums[0]
        # suffix product array
        suffix = [1] * n
        suffix[n-1] = nums[n - 1]
        for i in range(n - 2, -1, -1):
            suffix[i] = suffix[i+1] * nums[i]
        res = [suffix[1]]
        for i in range(1,n - 1):
            res.append(running_product* suffix[i + 1])
            running_product *= nums[i]
        res.append(running_product)
        return res
   