class Solution{
public:
	int findMax(unordered_map<int, int>& mp){
        auto it = max_element(mp.begin(), mp.end(), [](const auto& a, const auto& b){
            return a.second < b.second;
        });
        return it->first;
    }
	vector<int> topKFrequent(vector<int>& nums, int k){
        // Declare the unordered map to track frequencies
        unordered_map<int, int> mp;
        // declare vector to store the result
        vector<int> result;
	
		// Count the frequency of element
		for (int i=0; i<nums.size(); i++){
            if (mp.find(nums[i]) != mp.end()){
                mp[nums[i]]++;
            }
            else{
                mp[nums[i]] = 1;
            }
        }

        // get top k occurring elements by fetching keys with highest value
        while(k>0){
            int temp = findMax(mp);
            result.push_back(temp);
            k--;
            mp[temp] = -1;
        }
        return result;
    }
};
