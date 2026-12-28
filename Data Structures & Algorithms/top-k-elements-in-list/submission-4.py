class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freq = Counter(nums)
        heap = []
        for val, count in freq.items():
            heapq.heappush(heap,(count,val))
            if len(heap) > k:
                heapq.heappop(heap)
        return [val for count, val in heap]