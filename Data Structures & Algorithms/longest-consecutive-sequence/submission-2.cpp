class Solution{
public:
	int longestConsecutive(vector<int>& nums){
        unordered_set <int> mp;
        // lets track the elements
        for(int i=0; i<nums.size(); i++){
            if(mp.find(nums[i]) != mp.end()){
                continue;
            }
            else{
                mp.insert(nums[i]);
            }
        }
        int max_count = 0;
        for(int i=0; i<nums.size(); i++){
            if(mp.find(nums[i]-1) == mp.end()){
                int num = nums[i];
                int count = 0;
                while(true){
                    if(mp.find(num++) != mp.end()){
                        count++;
                    }
                    else{	
                        if(max_count<count){
                            max_count = count;
                        }
                        count = 0;
                        break;
                    }
                }
            }
        }
        return max_count;
    }
};
