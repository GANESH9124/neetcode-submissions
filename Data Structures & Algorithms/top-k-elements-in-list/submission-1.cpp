// class Solution{
// public:
// 	int findMax(unordered_map<int, int>& mp){
//         auto it = max_element(mp.begin(), mp.end(), [](const auto& a, const auto& b){
//             return a.second < b.second;
//         });
//         return it->first;
//     }
// 	vector<int> topKFrequent(vector<int>& nums, int k){
//         // Declare the unordered map to track frequencies
//         unordered_map<int, int> mp;
//         // declare vector to store the result
//         vector<int> result;
	
// 		// Count the frequency of element
// 		for (int i=0; i<nums.size(); i++){
//             if (mp.find(nums[i]) != mp.end()){
//                 mp[nums[i]]++;
//             }
//             else{
//                 mp[nums[i]] = 1;
//             }
//         }

//         // get top k occurring elements by fetching keys with highest value
//         while(k>0){
//             int temp = findMax(mp);
//             result.push_back(temp);
//             k--;
//             mp[temp] = -1;
//         }
//         return result;
//     }
// };

class Solution{
public:
	vector<int> topKFrequent(vector<int>& nums, int k){
        // declare the unordered map to track frequency of element
        unordered_map<int, int> mp;
        
        // count frequency of each element 
        for(int i=0; i<nums.size(); i++){
            if(mp.find(nums[i]) != mp.end()){
                mp[nums[i]]++;
            }
            else{
                mp[nums[i]] = 1;
            }
        }

        // define bucket to store vector of element at frequency as index
        // the size of bucket will be max possible frequency + 1 
        vector<vector<int>> bucket(nums.size() + 1); 

        for(auto& it : mp){
            bucket[it.second].push_back(it.first);
        }

        // result vector
        vector<int> result;
        for(int i=nums.size(); i>=0; i--){
            for (int j=0; j<bucket[i].size(); j++){
                result.push_back(bucket[i][j]);
                k--;
                if (k<=0){
                    break;
                }
            }
            if(k<=0){
                break;
            }
        }
        return result;
    }
};
