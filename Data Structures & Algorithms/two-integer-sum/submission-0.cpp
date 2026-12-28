class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> hm;
        for(int i = 0; i < nums.size(); i++) {
            int currNum = nums[i];
            if(hm.find(target - currNum) != hm.end()) {
                return {hm[target-currNum],i};
            }
            hm[currNum] = i;
        }
        return {};
    }
};
