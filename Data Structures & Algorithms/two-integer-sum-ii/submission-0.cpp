class Solution{
public:
	vector<int> twoSum(vector<int>& numbers, int target){
        int left = 0;
        int right = numbers.size()-1;
        // vector to store the result;
        vector<int> result;
        while(left<right){
            int temp = numbers[left] + numbers[right];
            if(temp == target){
                result.push_back(left+1);
                result.push_back(right+1);
                break;
            }
            else if(temp < target){
                left++;
            }
            else{
                right--;
            }
        }
        return result;
    }
};
