class Solution {
public:
    bool isPalindrome(string s) {
        string s_;
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                s_.push_back(s[i]);
            }
        }
        int back = s_.size()-1;
        int loop = ceil(s_.size()/2);
        bool flag = true;
        for(int i=0;i<loop;i++){
            if(tolower(s_[i])!=tolower(s_[back-i])){
                cout<<s_[i]<<" "<<s_[back-i]<<endl;
                flag = false;
                break;
            }
        }
        return flag;
    }
};
