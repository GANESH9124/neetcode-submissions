class MinStack{
private:
    vector<int> st;
    vector<int> minSt;
    void Min(int val){
        if(minSt.size() == 0){
            minSt.push_back(val);
        }
        else{
            if(minSt.back() > val){
                minSt.push_back(val);
            }
            else{
                minSt.push_back(minSt.back());
            }
        }
    }
public:
	MinStack(){
    }
    void push(int val){
        st.push_back(val);
        Min(val);
        
    }
    void pop(){
        st.pop_back();
        minSt.pop_back();
    }
    int top(){
        return st.back();
    }
    int getMin(){
        return minSt.back();
    }
};
