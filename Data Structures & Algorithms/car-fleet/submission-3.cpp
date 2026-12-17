class Solution{
public:
	int carFleet(int target, vector<int>& position, vector<int>& speed){
        vector<pair<int, int>> cars;
        for(int i=0; i<position.size(); i++){
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.rbegin(), cars.rend());

        // maintain stack to check - can current car able to make fleet with car ahead of it
        stack<double> st;
        for(int i=0; i<cars.size(); i++){
            // cout<<cars[i].first<<" "<<cars[i].second<<" ";
            double curr_time = (double)(target - cars[i].first) / cars[i].second;
            // cout<<curr_time<<" "<<endl;
            if(!st.empty() && st.top() >= curr_time){
                continue;
            }
            st.push(curr_time);
        }
        return st.size();
    }
};
