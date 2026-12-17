class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        unordered_map<char, int> mp;
        bool flag = true;
        for(int i=0; i<s.size(); i++){
            if (mp.find(s[i]) == mp.end()){
                mp[s[i]] = 1;
            }
            else{
                mp[s[i]]++;
            }
            // cout<<s[i]<<endl;
        }
        for(int i=0;i<t.size(); i++){
            if(mp.find(t[i]) == mp.end()){
                flag = false;
                break;
            }
            else{
                mp[t[i]]--;
                if(mp[t[i]] < 0){
                    flag = false;
                    break;
                }
            }
        }
        return flag;
    }
};
