class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0;
        int majority = 0;
        for(auto k : nums){
            if(count == 0) {
                majority = k;
            }
            if(majority == k) {
                count++;
            }
            else {
                count--;
            }
        }

        return majority;
    }
};