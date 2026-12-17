// class Solution{
// public:
// 	int isElementExists(vector<int>& nums, int target_element, int avoid_index){
//         for(int i=0; i<nums.size(); i++){
//             if(i != avoid_index && nums[i] == target_element){
//                 return i;
//             }
//         }
//         return -1;
//     }
// 	vector<int> twoSum(vector<int>& nums, int target){
//         // declare target element
//         int target_element;
//         // declare vector to store result
//         vector<int> result;
//         // declare 
//         for(int i=0; i<nums.size(); i++){
//             target_element = target - nums[i];
//             int j = isElementExists(nums, target_element, i);
//             if(j != -1){
//                 if(i < j){
//                     result.push_back(i);
//                     result.push_back(j);
//                 }
//                 else{
//                     result.push_back(j);
//                     result.push_back(i);
//                 }
//                 break;
//             }
//         }
//         return result;
//     }
// };
class Solution{
public: 
	vector<int> twoSum(vector<int>& nums, int target){

        // declare the vector to store result;
        vector<int> result;
        // declare the unordered map
        unordered_map<int, int> mp;
        
        for(int i=0; i<nums.size(); i++){
            int complement = target - nums[i];
            
            if(mp.find(complement) != mp.end()){
                return {mp[complement], i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};
