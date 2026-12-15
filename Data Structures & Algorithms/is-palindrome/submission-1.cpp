class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        string ans = "";
        for(char c : s){
            if(isalnum(c)){
                ans += tolower(c);
            }
        }
        int j = ans.length()-1;
        while(i<j){
            if(ans[i] != ans[j]){
                return false;
            }
            i++;
            j--;
        }

        return true;

    }
};
