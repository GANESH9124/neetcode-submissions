class Solution{
public:
	int carFleet(int target, vector<int>& position, vector<int>& speed){
        vector<pair<int, int>> cars;
        for(int i=0; i<position.size(); i++){
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.rbegin(), cars.rend());

        // maintain stack to check - can current car able to make fleet with car ahead of it
        int fleet = 0;
        double prev_time = 0.0;
        for(int i=0; i<cars.size(); i++){
            double curr_time = (double)(target - cars[i].first) / cars[i].second;
            if(prev_time>=curr_time){
                continue;
            }
            prev_time = curr_time;
            fleet++;
        }
        return fleet;

    }
};
