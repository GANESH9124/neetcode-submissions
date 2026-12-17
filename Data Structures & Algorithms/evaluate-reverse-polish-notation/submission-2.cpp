class Solution{
private:
	int value(string s){
        int num =0;
        bool neg = false;
            for(char ch : s){
                if(ch == '-'){
                    neg = true;
                    continue;
                }
                num = num * 10 + (ch - '0');
            }
        if(neg){
            return -1 * num;
        }
        return num;
    }
    bool isOperator(string s){
        if(s == "+" || s == "-" || s == "*" || s == "/"){
            return true;
        }
        return false;
    }
    int operation(int op1, int op2, string s){
        if(s == "+"){
            return op1 + op2;
        }
        else if(s == "-"){
            return op1-op2;
        }
        else if(s == "*"){
            return op1*op2;
        }
        else{
            if(op2==0){
                return 0;
            }
            return op1/op2;
        }
        return 0;
    }
public:
	int evalRPN(vector<string>& tokens){
        stack<int> st;
        for (int i=0; i<tokens.size(); i++){
            if(! isOperator(tokens[i])){
                st.push(value(tokens[i]));
            }
            else{
                int op2 = st.top();
                st.pop();
                int op1 = st.top();
                st.pop();
                st.push(operation(op1, op2, tokens[i]));
            }
        }
        return st.top();
    }
};

