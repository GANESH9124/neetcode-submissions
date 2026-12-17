class Solution{
public:
	int longestConsecutive(vector<int>& nums){
        unordered_map <int, int> mp;
        // lets track the elements
        for(int i=0; i<nums.size(); i++){
            if(mp.find(nums[i]) != mp.end()){
                mp[nums[i]]++;
            }
            else{
                mp[nums[i]] = 1;
            }
        }
        int count = 0;
        int max_count = 0;
        for(int i=0; i<nums.size(); i++){
            if(mp.find(nums[i]-1) == mp.end()){
                int num = nums[i];
                // cout<<"num: "<<num<<endl;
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

                    // cout<<"count: "<<count<<endl;
                }
            }
        }
        return max_count;
    }
};
