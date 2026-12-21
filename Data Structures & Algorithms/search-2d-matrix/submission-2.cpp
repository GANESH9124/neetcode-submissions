class Solution{
public:
	bool searchMatrix(vector<vector<int>>& matrix, int target){
        // find the row no in which target element exists
        int mat_left = 0;
        int mat_right = matrix.size() - 1;
        int mid = 0;
        while(mat_left <= mat_right) {
            mid = mat_left + (mat_right - mat_left) / 2;
            if(matrix[mid][0] == target) {
                return true;
            }
            else if(matrix[mid][0] < target){
                if(matrix[mid][matrix[mid].size()-1] > target){
                    break;
                } 
                else if(matrix[mid][matrix[mid].size()-1] == target){
                    return true;
                }
                else{
                    mat_left = mid + 1;
                }
            }
            else{
                mat_right = mid - 1;
            }
        }
        cout<<"mat mid: "<<mid<<endl;
        // search the row 
        int row_left = 0;
        int row_right = matrix[mid].size()-1;
        while(row_left < row_right){
            int row_mid = row_left + (row_right - row_left) / 2;
            if(matrix[mid][row_mid] == target) {
                return true;
            }
            else if(matrix[mid][row_mid] > target){
                row_right = row_mid - 1;
            }
            else{
                row_left = row_mid + 1;
            }
        }
        return false;
    }
};
