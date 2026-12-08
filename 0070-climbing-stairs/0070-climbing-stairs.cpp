class Solution {
public:
int stair(long long nStairs,vector<int>& dp)
{
    if(nStairs < 0)
        return 0;
    
    if(nStairs == 0)
        return 1;
    if(dp[nStairs]!=-1) return dp[nStairs];
    dp[nStairs]= stair(nStairs-1,dp) 
        + stair(nStairs-2,dp);
return dp[nStairs];
}
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        return stair(n,dp);

    }
};