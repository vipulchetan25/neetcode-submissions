class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) {
            return false;
        }

        vector<int>freq(26);
        for(auto k : s) {
            freq[k-'a']++;
        }
        for(auto k:t){
            freq[k-'a']--;
        }

        for(int k : freq){
            if(k != 0) return false;
        }

        return true;
    }
};
