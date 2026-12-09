class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        vector<int>ans;
        for(int i = 0;i<nums.size();i++){
            if(find(ans.begin(),ans.end(),nums[i]) != ans.end()){
                return true;
            }

            ans.push_back(nums[i]);
        }

        return false;
    }
};