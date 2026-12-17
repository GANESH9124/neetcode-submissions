// class Solution{
// public:
// 	int trap(vector<int>& height){
//         int size = height.size();
//         if(size<=1){
//             return 0;
//         }
//         cout<<size<<endl;
//         vector<int> p_m(size);
//         vector<int> s_m(size);
//         // find the prefix max for each element
//         p_m[0] = 0;
//         p_m[1] = height[0];
//         for(int i=2;i<size; i++){
//             p_m[i] = max(p_m[i-1], height[i-1]);
//         }

//         // find the suffix max for each element

//         s_m[size-1] = 0;
//         s_m[size-2] = height[size-1];
//         for(int j=size-3; j>=0; j--){
//             s_m[j] = max(height[j+1], s_m[j+1]);
//         }
//         int water = 0;
//         for (int i=0; i<size; i++){
//             int temp = min(p_m[i], s_m[i]) - height[i];
//             if(temp>0){
//                 water = water + temp;
//             }
//             else{   
//                 continue;
//             }
//         }
//         return water;
//     }
// };

class Solution{
public:
	int trap(vector<int>& height){
        int left=0, lm=0, rm=0;
        int right = height.size()-1;
        int water = 0;
        while(left<right){
            if(height[left]<=height[right]){
                lm = max(lm, height[left]);
                water += lm - height[left];
                left++;
            }
            else{
                rm = max(rm, height[right]);
                water += rm - height[right];
                right--;
            }
        }
        return water;
    }
};

