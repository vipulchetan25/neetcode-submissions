class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0;
        int j = heights.size()-1;
        int area = 0;
        while(i<j){
            int Area = min(heights[i],heights[j]) * (j-i);
            area = max(Area,area);
            if(heights[i] > heights[j]){
                j--;
            } else {
                i++;
            }
        }

        return area;
    }
};
