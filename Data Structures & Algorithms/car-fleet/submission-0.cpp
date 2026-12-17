class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int fleets = 1;
        vector<pair<int,int>>pair;
        for(int i = 0;i<position.size();i++){
            pair.push_back({position[i],speed[i]});
        }
        sort(pair.rbegin(),pair.rend());
        double prevTime = (double) (target - pair[0].first) / pair[0].second;
        for(int i = 1;i<pair.size();i++){
            double currTime = (double) (target - pair[i].first)/pair[i].second;
            if(currTime > prevTime){
                fleets++;
                prevTime = currTime;
            }
        }

        return fleets;
    }
};
