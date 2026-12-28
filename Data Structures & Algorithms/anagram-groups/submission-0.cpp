class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> hm;
        vector<vector<string>> res;
        for(auto str: strs) {
            string str2 = str;
            sort(str.begin(), str.end());
            hm[str].push_back(str2);
        }
        for(auto i: hm) {
            res.push_back(i.second);
        }
        return res;
    }
};
