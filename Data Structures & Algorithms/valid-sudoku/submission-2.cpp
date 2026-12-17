class Solution{
public:
	bool isValidSudoku(vector<vector<char>>& board) {
        // define unordered_map for tracking frequency of digit
        unordered_map<int, unordered_map <char, int>> mp;
        // First iterate over rows 
        for (int i=0; i<board.size(); i++){
            for(int j=0; j<board[i].size(); j++){
                if(board[i][j] != '.' && mp[i].find(board[i][j]) != mp[i].end()){
                    return false;
                }
                else{
                    mp[i][board[i][j]] = 1;
                }
            }
        }
        mp.clear();
        // unordered_map<int, unordered_map<char, int>> mp2d;
        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[i].size(); j++){
                if(board[j][i] != '.' && mp[i].find(board[j][i]) != mp[i].end()){
                    return false;
                }
                else{
                    mp[i][board[j][i]] = 1;
                }
            }
        }
        mp.clear();
        // define unordered map to track frequency of digits from each 3x3 box
        // unordered_map<int, unordered_map<char, int>> mp3d;

        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[i].size(); j++){
                int index = (i /3) * 3 + (j / 3);
                if(board[i][j] != '.' && mp[index].find(board[i][j]) != mp[index].end()){
                    return false;
                }
                else{
                    mp[index][board[i][j]] = 1;
                }
            }
        }
        return true;
    }
};

// class Solution{
// public:
// 	bool isValidSudoku(vector<vector<char>>& board) {
//         // define unordered_map for tracking frequency of digit
//         unordered_map <char, int> mp;
//         // First iterate over rows 
//         for (int i=0; i<board.size(); i++){
//             for(int j=0; j<board[i].size(); j++){
//                 if(board[i][j] != '.' && mp.find(board[i][j]) != mp.end()){
//                     return false;
//                 }
//                 else{
//                     mp[board[i][j]] = 1;
//                 }
//             }
//             mp.clear();
//         }
//         for(int i=0; i<board.size(); i++){
//             for(int j=0; j<board[i].size(); j++){
//                 if(board[j][i] != '.' && mp.find(board[j][i]) != mp.end()){
//                     return false;
//                 }
//                 else{
//                     mp[board[j][i]] = 1;
//                 }
//             }
//             mp.clear();
//         }

//         // define unordered map to track frequency of digits from each 3x3 box
//         unordered_map<int, unordered_map<char, int>> mp2d;

//         for(int i=0; i<board.size(); i++){
//             for(int j=0; j<board[i].size(); j++){
//                 int index = (i /3) * 3 + (j / 3);
//                 if(board[i][j] != '.' && mp2d[index].find(board[i][j]) != mp2d[index].end()){
//                     return false;
//                 }
//                 else{
//                     mp2d[index][board[i][j]] = 1;
//                 }
//             }
//         }
//         return true;
//     }
// };

