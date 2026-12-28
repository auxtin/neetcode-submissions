class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> buckets(nums.size() + 1);
        unordered_map<int, int> freq;
        for (auto num : nums) {
            freq[num]++;
        }
        for (auto& [val, count] : freq) {
            buckets[count].push_back(val);
        }
        vector<int> res;
        for (int i = nums.size(); i > 0; i--) {
            vector<int> bucket = buckets[i];
            if (buckets[i].size() > 0) {
                for (auto element : bucket) {
                    if( k > 0) {
                        res.push_back(element);
                        k--;
                    }
                }
            }
        }
        return res;
    }
};
