class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq_map;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> freq_keys;
        for(auto num: nums) {
            freq_map[num]++;
        }
        for(auto& [val,count] : freq_map) {
            freq_keys.push({count, val});
            if (freq_keys.size() > k) freq_keys.pop();
        }
        vector<int> res;
        while (!freq_keys.empty()) {
            int element = freq_keys.top().second;
            res.push_back(element);
            freq_keys.pop();
        }
        return res;
    }
};
