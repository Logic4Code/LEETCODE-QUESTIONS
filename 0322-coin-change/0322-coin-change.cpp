class Solution {
public:
    int coinChange(vector<int>& nums, int amount) {
        vector<int> dp(amount+1,INT_MAX);
        dp[0]=0;
        for(int i=1;i<=amount;i++){
            for(int j=0;j<nums.size();j++){
                if(i-nums[j]>=0 && dp[i-nums[j]]!=INT_MAX){
                    dp[i]=min(dp[i],1+dp[i-nums[j]]);
                }
            }
        }
        if(dp[amount]==INT_MAX) return -1;
        return dp[amount];
    }
};