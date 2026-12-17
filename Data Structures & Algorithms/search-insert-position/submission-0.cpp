class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        bool found = false;
        int left = 0;
        int right = nums.size() - 1;
        int mid;

        while(left<=right){
            mid = left + (right - left) / 2;

            if(nums[mid] == target){
                found = true;
                break;
            }
            else if(nums[mid] < target){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        if(found){
            return mid;
        }
        else{
            return left;
        }
    }
};