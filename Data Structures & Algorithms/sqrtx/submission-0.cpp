class Solution {
public:
    int mySqrt(int x) {
        int low = 0;
        int res = 0;
        int high = x;
        while(low <= high){
            int mid = low + (high - low)/2;
            if ((long long) mid*mid > x){
                high = mid - 1;
            }
            else if((long long)mid*mid < x) {
                low = mid + 1;
                res = mid;
            } else {
                return mid;
            }
        }

        return res;
    }
};