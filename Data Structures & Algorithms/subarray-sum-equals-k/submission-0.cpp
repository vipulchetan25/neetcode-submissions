class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        mp[0] = 1;
        int prefix = 0;
        int count = 0;
        for(int i = 0;i<nums.size();i++){
            prefix += nums[i];
            int remaining = prefix - k;
            if(mp.find(remaining) != mp.end()){
                count += mp[remaining];
            }

            mp[prefix]++;
        }

        return count;
    }
};