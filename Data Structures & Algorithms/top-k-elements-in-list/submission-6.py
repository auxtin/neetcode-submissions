class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freq = Counter(nums)
        buckets = [[] for _ in range(len(nums) + 1)]
        for val, count in freq.items():
            buckets[count].append(val)
        res = []
        for i in range(len(nums), 0, -1):
            for element in buckets[i]:
                res.append(element)
                if len(res) == k:
                    return res
        return res