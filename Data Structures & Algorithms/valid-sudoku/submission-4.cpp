// class Solution{
// public:
// 	bool isValidSudoku(vector<vector<char>>& board) {
//         // define unordered_map for tracking frequency of digit
//         unordered_map<int, unordered_map <char, int>> mp;
//         // First iterate over rows 
//         for (int i=0; i<board.size(); i++){
//             for(int j=0; j<board[i].size(); j++){
//                 if(board[i][j] != '.' && mp[i].find(board[i][j]) != mp[i].end()){
//                     return false;
//                 }
//                 else{
//                     mp[i][board[i][j]] = 1;
//                 }
//             }
//         }
//         mp.clear();
//         for(int i=0; i<board.size(); i++){
//             for(int j=0; j<board[i].size(); j++){
//                 if(board[j][i] != '.' && mp[i].find(board[j][i]) != mp[i].end()){
//                     return false;
//                 }
//                 else{
//                     mp[i][board[j][i]] = 1;
//                 }
//             }
//         }
//         mp.clear();

//         for(int i=0; i<board.size(); i++){
//             for(int j=0; j<board[i].size(); j++){
//                 int index = (i /3) * 3 + (j / 3);
//                 if(board[i][j] != '.' && mp[index].find(board[i][j]) != mp[index].end()){
//                     return false;
//                 }
//                 else{
//                     mp[index][board[i][j]] = 1;
//                 }
//             }
//         }
//         return true;
//     }
// };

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

// class Solution{
// public:
// 	bool isValidSudoku(vector<vector<char>>& board){
//         bool rows[9][10] = {};
//         bool cols[9][10] = {};
//         bool boxes[9][10] = {};
        
//         for(int i=0; i<9; i++){
//             for(int j=0; j< 9; j++){
//                 if(board[i][j] == '.'){
//                     continue;
//                 }
//                 int box = (i / 3) * 3 + (j / 3);
//                 int digit = board[i][j] - '0';
//                 if(rows[i][digit] || cols[j][digit] || boxes[box][digit]){
//                     return false;
//                 }
//                 else{
//                     rows[i][digit] = true;
//                     cols[j][digit] = true;
//                     boxes[box][digit] = true;
//                 }
//             }
//         }
//         return true;
//     }
// };

class Solution{
public:
	bool isValidSudoku(vector<vector<char>>& board){
        int rows[9] = {};
        int cols[9] = {};
        int boxes[9] = {};
        
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(board[i][j] == '.'){
                    continue;
                }
                int digit = board[i][j] - '0';
                int box = (i / 3) * 3 + (j / 3);
                
                int bit = 1<<digit;
                if((rows[i] & bit) || (cols[j] & bit) || (boxes[box] & bit)){
                    return false;
                }
                rows[i] |= bit;
                cols[j] |= bit;
                boxes[box] |= bit; 
            }
        }
        return true;
    }
};
