class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> hm;
        vector<vector<string>> res;
        for(auto str: strs) {
            array<int,26> count{};
            for(char c: str) {
                count[c - 'a']++;
            }
            string key = "";
            for(int n: count) {
                key += to_string(n);
                key += '#';
            }
            hm[key].push_back(str);
        }
        for(auto& [key,group]: hm) {
            res.push_back(std::move(group));
        }
        return res;
    }
};
