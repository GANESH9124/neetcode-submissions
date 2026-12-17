// class Solution{
// public:
// 	bool isPalindrome(string s){
// 		// define map for alphanumerical characters
// 		unordered_map <char, char> mp;
		
// 		// populate the map
// 		for(int i=48; i<123; i++){
//             if (i<58 || i>96){
//                 mp[char(i)] = char(i);
//             }
//             else if(i>64 && i<91){
//                 mp[char(i)] = char(i+32);
//             }
//         } 
//         // remove spaces from str
//         string s_ ;
//         for(int i=0; i<s.size(); i++){
//             if(mp.find(s[i]) != mp.end()){
//                 s_.push_back(mp[s[i]]);
//             }
//         }
//         // iterate over formatted s_ 
//         int i=0;
//         int j= s_.size()-1;
//         while(i<j){
//             if(s_[i] != s_[j]){
//                 return false;
//             }
//             i++;
//             j--;
//         }
//         return true;
//     }
// };

class Solution{
public:
	bool isPalindrome(string s){
		// define map for alphanumerical characters
		unordered_map <char, char> mp;
		
		// populate the map
		for(int i=48; i<123; i++){
            if (i<58 || i>96){
                mp[char(i)] = char(i);
            }
            else if(i>64 && i<91){
                mp[char(i)] = char(i+32);
            }
        } 
        // remove spaces from str
        for(int i=0; i<s.size(); ){
            if(mp.find(s[i]) != mp.end()){
                s[i] = mp[s[i]];
                i++;
            }
            else{
                s.erase(i, 1);	
            }
        }
        // iterate over formatted s
        int i=0;
        int j= s.size()-1;
        while(i<j){
            if(s[i] != s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
