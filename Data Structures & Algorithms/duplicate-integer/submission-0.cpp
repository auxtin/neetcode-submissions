class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> lookup;
        for(auto num : nums) {
           if(lookup.find(num) == lookup.end()) {
            lookup.insert(num);
           } else {
            return true;
           }
        }
        return false;
    }
};