class MinStack{
private:
    vector<int> st;
    vector<int> minSt;
    void Min(int val){
        if(minSt.size() == 0){
            minSt.push_back(val);
        }
        else{
            if(minSt.back() >= val){
                minSt.push_back(val);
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
        if(st.back() == minSt.back()){
            minSt.pop_back();
        }
        st.pop_back();

    }
    int top(){
        return st.back();
    }
    int getMin(){
        return minSt.back();
    }
};
