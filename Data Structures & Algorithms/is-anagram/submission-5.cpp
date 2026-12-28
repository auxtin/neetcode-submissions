class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        if(s.size() != t.size()) {}
        // characer, freq
        unordered_map<char,int> freq;
        for(auto c: s) {
            freq[c]++;
        }
        for(auto c:t) {
            if(freq.find(c) != freq.end()){ 
                freq[c]--;
                if(freq[c] == 0) {
                    freq.erase(c);
                }
            }
        }
        return freq.empty();
    }
};
