class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int size1 = nums1.size();
        int size2 = nums2.size();
        if(size1 == 0){
            if(size2 % 2 == 0){
                return (double)(nums2[size2/2] + nums2[(size2/2)-1]) / 2;
            }
            return (double)nums2[size2/2];
        }
        if(size2 == 0){
            if(size1 % 2 == 0){
                return (double)(nums1[size1/2] + nums1[(size1/2)-1]) / 2;
            }
            return (double)nums1[size1/2];
        }
        int median_index = (size1 + size2) / 2;
        int left = -1;
        vector<int>& a = (size1 > size2) ? nums2 : nums1;
        vector<int>& b = (size1 > size2) ? nums1 : nums2;
        int right = a.size()-1;

        while(left<=right){
            int part1 = left + (right - left) / 2;
            int part2 = median_index - part1 - 2;

            int nums1_1 = (part1<0) ? INT_MIN : a[part1];
            int nums1_2 = (part1+1 >= a.size()) ? INT_MAX : a[part1+1];
            int nums2_1 = (part2<0) ? INT_MIN : b[part2];
            int nums2_2 = (part2+1 >= b.size()) ? INT_MAX : b[part2+1];

            if(max(nums1_1, nums2_1) <= min(nums1_2, nums2_2)){
                if((size1 + size2) % 2 == 0){
                    return (double)(max(nums1_1, nums2_1) + min(nums1_2, nums2_2)) / 2;
                }
                return min(nums1_2, nums2_2);
            }
            else if(nums1_1 > nums2_2){
                right = part1 - 1;
            }
            else{
                left = part1 + 1;
            }
        }
        return 0.0;
    }
};
