class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        seen = set()
        for num in nums:
            seen.add(num)
        max_length = 0
        for num in seen:
            curr = 1
            if num - 1 not in seen:
                while num + 1 in seen:
                    curr += 1
                    num += 1
            max_length = max(max_length,curr)
        return max_length