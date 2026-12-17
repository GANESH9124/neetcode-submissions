class Solution{
public:
	int largestRectangleArea(vector<int>& heights){
        int size = heights.size();
        // if(size == 0){
        //     return 0;
        // }
        // if(size == 1){
        //     return heights[0];
        // }
        // stack to maintain the monotonic increasing height indices - utilised to calculate the width of the current rectangle
        stack<int> st;
        int max_area = 0;
        for(int i=0; i<=size; i++){ // need to traverse beyond the heights range as to calculate area for last bar 
            int curr_height = (i==size) ? 0 : heights[i];
            
            while(!st.empty() && heights[st.top()] > curr_height){ // as we need to consider the bar with same heights => those should get pushed so strict monotonic stack
                int index = st.top();
                st.pop();
                int width;
                if(st.empty()){
                    width = i;
                }
                else{
                    width = i - st.top() - 1;
                }
                max_area = max(max_area, width * heights[index]);
            }
            if(i<size){
                st.push(i);
            }
        }
        return max_area;
    }
};
