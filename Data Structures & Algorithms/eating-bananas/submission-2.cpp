class Solution{
private:
	bool isEnough(int speed, int h, vector<int>& piles){
            for (int i=0; i<piles.size(); i++){
            // int time = ceil((double)piles[i] / speed);
            int time = (piles[i] + speed - 1) / speed;
            h -= time;
        }
        if(h <0) {
            return false;
        }
        return true;
    }
public:
	int minEatingSpeed(vector<int>& piles, int h){
        int min_speed = 1;
        int max_speed = *max_element(piles.begin(), piles.end());
        while(min_speed <= max_speed){
            int mid_speed = min_speed + (max_speed - min_speed) / 2;
            // check is this speed enough to eat all bananas from piles
            if(isEnough(mid_speed, h, piles)){
                max_speed = mid_speed - 1;
            }
            else{
                min_speed = mid_speed + 1;
            }
        }
        return min_speed;
    }
};
