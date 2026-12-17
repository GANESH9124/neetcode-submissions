class MinStack{
private:
    vector<int> st;
    vector<int> minSt;
    void Min(int val){
        if(minSt.size() == 0){
            minSt.push_back(val);
        }
        else{
            if(minSt[minSt.size()-1]>val){
                minSt.push_back(val);
            }
            else{
                minSt.push_back(minSt[minSt.size()-1]);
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
        int top = st.size()-1;
        return st[top];
    }
    int getMin(){
        int min = minSt[minSt.size()-1];
        return min;
    }
};
