class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int minSpeed = 1;
        int maxSpeed = *max_element(piles.begin(),piles.end());
        int ans = maxSpeed;
        while(minSpeed <= maxSpeed) {
            int mid = (minSpeed) + (maxSpeed - minSpeed) / 2;
            long long hours = 0;
            for(int i = 0;i<piles.size();i++){
                hours += piles[i] / mid;

                if(piles[i]%mid != 0) {
                    hours++;
                }
            }

            if(hours <= h){
                ans = mid;
                maxSpeed = mid - 1;
            } else {
                minSpeed = mid + 1;
            }
        }

        return ans;
    }
};
