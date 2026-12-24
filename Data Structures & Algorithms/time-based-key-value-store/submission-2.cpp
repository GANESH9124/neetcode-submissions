class TimeMap{
    unordered_map<string, vector<pair<int, string>>> mp;
public:
	TimeMap() { 
    }

    void set(string key, string value, int timestamp){
        mp[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp){
        if(mp.find(key) == mp.end()) {
            return "";
        }
        if(mp[key][0].first > timestamp){
            return "";
        }
        int left = 0;
        int right = mp[key].size()-1;
        while(left<= right){
            int mid = left + (right - left) / 2;
            if(mp[key][mid].first > timestamp){
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
        return mp[key][right].second;
    }
};
