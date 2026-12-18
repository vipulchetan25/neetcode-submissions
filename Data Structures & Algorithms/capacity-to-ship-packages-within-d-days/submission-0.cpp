class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(),weights.end());
        int high = 0;
        for(int i = 0;i<weights.size();i++){
            high += weights[i];
        }

        int ans = high;
        while(low <= high) {
            int total = 0;
            int mid = low + (high - low) / 2;
            int requiredDays = 1;

            for(int i = 0;i<weights.size();i++){
                if(total + weights[i] <= mid) {
                    total += weights[i];
                } else {
                    requiredDays++;
                    total = weights[i];
                }
            }

            if(requiredDays <= days) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};