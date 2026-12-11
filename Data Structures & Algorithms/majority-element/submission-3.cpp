class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1;
        int maxElement = nums[0];

        for(int i = 1;i<nums.size();i++){
            if(count == 0){
                maxElement = nums[i];
            }
            else if(maxElement == nums[i]){
                count++;
            }
            else {
                count--;
            }
        }

        return maxElement;
    }
};