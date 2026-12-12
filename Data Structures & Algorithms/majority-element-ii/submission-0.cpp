class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i : nums){
            mp[i]++;
        }

        int n = nums.size()/3;
        vector<int>majority;
        for(auto i: mp){
            if(i.second > n){
                majority.push_back(i.first);
            }
        }

        return majority;
    }
};