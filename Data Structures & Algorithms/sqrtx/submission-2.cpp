class Solution {
public:
    int mySqrt(int x) {
        long long l = 0;
        long long r = (long long)x;
        long long mid;
        while(l<=r){
            mid = l + (r - l)/2;
            cout<<mid<<endl;
            if(mid * mid <= x){
                l = mid + 1;
            }
            else if(mid * mid > x){
                r = mid - 1;
            }
        }
        return int(r);
    }
};