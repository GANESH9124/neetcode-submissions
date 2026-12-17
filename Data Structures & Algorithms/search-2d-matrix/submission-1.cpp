class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int start = 0;
        int end = matrix.size()-1;
        int row_mid;
        bool found = false;
        while(start<=end){
            row_mid = start + (end-start)/2;
            if (matrix[row_mid][0]==target){
                found = true;
                break;
            }
            if(matrix[row_mid][0]<target){
                start = row_mid+1;
            }
            else if(matrix[row_mid][0]>target){
                end = row_mid-1;
            }
        }   
            if (end<0){
                return false;
            }
            int left = 0;
            int right = matrix[end].size()-1;
            int mid;
            while(left<=right){
                mid = left + (right-left)/2;
                if (matrix[end][mid]==target){
                    found = true;
                    break;
                }
                if (matrix[end][mid]<target){
                    left = mid + 1;
                }
                else if(matrix[end][mid]>target){
                    right = mid - 1;
                }
            }
        return found;
    }

};
