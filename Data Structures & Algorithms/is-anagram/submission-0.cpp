class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int>mp1;
        map<char,int>mp2;
        for(auto k:s){
            mp1[k]++;
        }        

        for(auto k:t){
            mp2[k]++;
        }

        if(mp1 == mp2) {
            return true;
        }
        return false;
    }
};
