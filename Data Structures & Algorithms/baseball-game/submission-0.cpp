class Solution {
public:
    int calPoints(vector<string>& operations) {
        int score = 0;
        vector<int>points;
        for(string c : operations){
            int n = points.size();
            if(c == "+") {
                points.push_back(points[n-1] + points[n-2]);
            }
            else if(c == "C") {
                points.pop_back();
            }
            else if(c == "D") {
                points.push_back(points[n-1]+points[n-1]);
            } else {
                int i = stoi(c);
                points.push_back(i);
            }
        }

        for(auto i : points){
            score+=i;
        }
        return score;
    }
};