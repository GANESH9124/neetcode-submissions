class Solution{
public:
	vector<int> dailyTemperatures(vector<int>& temperatures){
        // declare one stack
        // logic - keep on pushing in stack until current element is greater than the top
        // pop when element greater than top encountered
        stack<int> st;
        vector<int> result(temperatures.size(), 0);
        for(int i=0; i<temperatures.size(); i++){
            while(! st.empty() && temperatures[st.top()] < temperatures[i]){
                result[st.top()] = i - st.top();
                st.pop();
            }
            st.push(i);
        }
        return result;
    }
};
