// class Solution{
// public:
// 	bool isAnagram(string s, string t){
// 		//size of both string should be same
// 		if(s.size() != t.size()){
//             return false;
//         }
//         //declare the unordered map - tracks the frequency of each char in one the string
//         unordered_map<char, int> mp;
        
//         // iterate on string s
//         for( int i=0; i<s.size(); i++){
//                 if(mp.find(s[i]) != mp.end()){
//                 mp[s[i]] += 1;
//             }
//             else{
//                 mp[s[i]] = 1;
//             }
//         }
//         // iterate on sting t 
//         for(int i=0; i<t.size(); i++){
//             if(mp.find(t[i]) != mp.end()){
//                 mp[t[i]] -= 1;
//                 if(mp[t[i]] < 0){
//                     return false;
//                 }
//             }
//             else{
//                 return false;
//             }
//         }
//         return true;
//     }
// };
class Solution{
public:
	bool isAnagram(string s, string t) {
            // for anagram both string sizes must be same
            if(s.size() != t.size()){
            return false;
        }
        // assuming all characters are lowercase english alphabets
        // declaring the frequency array initialized with `0`
        int freq[26] = {0};

        for(int i=0; i<s.size(); i++){
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(int i=0; i<26; i++){
            if(freq[i] < 0){
                return false;
            }
        }
        return true;
    }
};
