class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq_map;
        priority_queue<pair<int,int>> freq_keys;
        for(auto num: nums) {
            freq_map[num]++;
        }
        for(auto& [val,count] : freq_map) {
            freq_keys.push({count, val});
        }
        vector<int> res;
        while ( k > 0) {
            int element = freq_keys.top().second;
            res.push_back(element);
            freq_keys.pop();
            k--;
        }
        return res;
    }
};
