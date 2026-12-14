class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_set<int>s;

        for(int i : nums){
            s.insert(i);
        }

        nums.assign(s.begin(),s.end());
        sort(nums.begin(),nums.end());
        return nums.size();
    }
};