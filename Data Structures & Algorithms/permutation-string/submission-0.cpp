class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();

        if(n > m) return false;

        vector<int>s1Freq(26,0);
        vector<int>windowFreq(26,0);

        for(int i = 0;i<n;i++){
            s1Freq[s1[i] - 'a']++;
        }

        int left = 0;
        for(int right = 0;right<m;right++){
            windowFreq[s2[right]-'a']++;
            if(right - left + 1 == n){
                if(s1Freq == windowFreq){
                    return true;
                }
                windowFreq[s2[left] - 'a']--;
                left++;
            }
        }

        return false;
        
    }
};
