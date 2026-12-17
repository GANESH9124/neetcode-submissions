class Solution{
public:
	int maxArea(vector<int>& heights){
        int max_area = 0;
        int left = 0;
        int right = heights.size()-1;

        while(left<right){
            int area = min(heights[left], heights[right]) * (right-left);
            if (max_area<area){
                max_area=area;
            }
            // cout<<"max_area: "<<max_area<<" area: "<<area<<" left: "<<left<<" right: "<<right<<endl;
            if(heights[left] <= heights[right]){
                left++;
            }
            else if(heights[left] > heights[right]){
                right--;
            }
            else{
                break;
            }
        }
        return max_area;
    }
};
