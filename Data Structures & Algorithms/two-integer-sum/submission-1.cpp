class Solution{
public:
	int isElementExists(vector<int>& nums, int target_element, int avoid_index){
        for(int i=0; i<nums.size(); i++){
            if(i != avoid_index && nums[i] == target_element){
                return i;
            }
        }
        return -1;
    }
	vector<int> twoSum(vector<int>& nums, int target){
        // declare target element
        int target_element;
        // declare vector to store result
        vector<int> result;

        for(int i=0; i<nums.size(); i++){
            target_element = target - nums[i];
            int j = isElementExists(nums, target_element, i);
            cout<<"i: "<<i<<" j: "<<j<<endl;
            if(j != -1){
                if(i < j){
                    result.push_back(i);
                    result.push_back(j);
                }
                else{
                    result.push_back(j);
                    result.push_back(i);
                }
                break;
            }
        }
        return result;
    }
};
