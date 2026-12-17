class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = 0;
        for(int i=0;i<weights.size();i++){
            right += weights[i];
        }
        int mid;

        while(left<=right){
            mid = left + (right-left)/2;

            if(!isMinCapacity(weights, mid, days)){
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }   
        return left;
    }
private:
    bool isMinCapacity(vector<int>& weights, int ship_capacity, int days){
        int sum = 0;
        for(int i=0;i<weights.size();i++){
            sum += weights[i];
            if(sum>ship_capacity){
                sum = weights[i];
                days--;
            }
        }
        days--;
        if(days<0){
            return false;
        }
        else{
            return true;
        }
    }
};