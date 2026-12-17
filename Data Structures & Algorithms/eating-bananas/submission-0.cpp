class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int mid;

        while(left<=right){
            mid = left + (right-left)/2;
            if(!isSpeedEnough(piles, mid, h)){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return left;
    }
private:
    bool isSpeedEnough(vector<int>& piles, int speed, int h){
        for(int i=0;i<piles.size();i++){
            if(piles[i] <= speed){
                h--;
            }
            else{
                int temp = piles[i]/speed;
                if(piles[i] % speed != 0){
                    temp++;
                }
                h = h - temp;
            }
        }
        if(h<0){
            return false;
        }
        else{
            return true;
        }
    }
};
