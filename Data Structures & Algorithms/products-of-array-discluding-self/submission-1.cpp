class Solution{
public:
	vector<int> productExceptSelf(vector<int>& nums){
        int temp = 1;
        vector<int> prefix= {1};
        vector<int> suffix={1};
        
        for(int i=1; i<nums.size(); i++){
            prefix.push_back(temp * nums[i-1]);
            temp *= nums[i-1];
        }
        temp = 1;
        for(int i=nums.size()-2; i>=0; i--){
            suffix.push_back(nums[i+1] * temp);
            temp *= nums[i+1];
        }

        vector<int> result;
        for(int i =0; i<nums.size(); i++){
            result.push_back(prefix[i] * suffix[nums.size()-1-i]);
        }
        return result;
    }
};
