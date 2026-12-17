class MinStack{
private:
    vector<int> st;
public:
	MinStack(){
        vector<int> st = st;
    }
    void push(int val){
        st.push_back(val);
    }
    void pop(){
        st.pop_back();
    }
    int top(){
        int top = st.size()-1;
        return st[top];
    }
    int getMin(){
        int min = *min_element(st.begin(), st.end());
        return min;
    }
};
