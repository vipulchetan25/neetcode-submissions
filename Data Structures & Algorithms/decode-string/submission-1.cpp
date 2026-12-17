class Solution {
public:
    string decodeString(string s) {
        stack<string>strStack;
        stack<int>countStack;
        int num = 0;
        string curr = "";

        for(int i = 0;i<s.length();i++){
            if(isdigit(s[i])){
                num = num * 10 + (s[i] - '0');
            }
            else if(s[i] == '['){
                countStack.push(num);
                strStack.push(curr);
                curr = "";
                num = 0;
            }
            else if(s[i] == ']'){
                int repeat = countStack.top();
                countStack.pop();
                string prev = strStack.top();
                strStack.pop();
                while(repeat--){
                    prev += curr;
                }
                curr = prev;
            } else {
                curr += s[i];
            }
        }
        return curr;
    }
};