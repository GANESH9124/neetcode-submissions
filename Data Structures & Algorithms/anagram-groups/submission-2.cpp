class Solution{
public: 
	// define function to check two strings are anagrams or not
	vector<int> findFreq(string s){
        vector<int> freq(26, 0);
        for(int i=0; i<s.size(); i++){
            freq[s[i] - 'a']++;
        }
        return freq;
    }
	vector<vector<string>> groupAnagrams(vector<string>& strs){
		// if strs has only one element
		if(strs.size()==1){
            return {strs};
        }
        // define unordered map key - the frequency array , value - vector of anagrams
        map<vector<int>, vector<string>> mp;

        for(int i=0; i<strs.size(); i++){
            vector<int> freq = findFreq(strs[i]);
            mp[freq].push_back(strs[i]);
        }
        vector<vector<string>> result;
        for(auto it : mp){
            result.push_back(it.second);
        }
        return result;
    }
};
