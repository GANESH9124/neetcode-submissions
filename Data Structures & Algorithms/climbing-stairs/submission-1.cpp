class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+1);
        return countWays(dp, n);
    }
private:
    int countWays(vector<int>& dp, int n){
        int ways;
        if(n==1){
            return 1;
        }
        else if(n==2){
            return 2;
        }
        else if(dp[n]!=0){
            return dp[n];
        }
        dp[n] = countWays(dp, n-1) + countWays(dp, n-2);

        return dp[n];
    }
};
