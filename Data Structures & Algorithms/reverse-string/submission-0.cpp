class Solution {
public:
    void reverseString(vector<char>& s) {
        int loop = floor(s.size()/2);
        int back = s.size() - 1;
        for(int i=0;i<loop;i++){
            s[i] = s[i]^s[back-i];
            s[back-i] = s[i]^s[back-i];
            s[i] = s[i]^s[back-i];
        }
    }
};