class Solution {
public:
bool hasDuplicate(vector<int>& nums) {
	// declare unordered map to keep track of frequency of elements 
	unordered_map<int, int> mp;
	bool flag = false;
	for (int i=0; i<nums.size(); i++){
        if(mp.find(nums[i]) != mp.end()){
            mp[nums[i]] += 1;
            if (mp[nums[i]] > 1){
                flag = true;
                break;
            }
        }
        else{
            mp[nums[i]] = 1;
        }
    }
    return flag;
}
};
