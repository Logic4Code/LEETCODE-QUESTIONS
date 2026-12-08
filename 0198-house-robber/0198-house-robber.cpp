class Solution {
    int solve(vector<int>& nums,vector<int>& dp,int i)
{
    if(i < 0)
        return 0;
    
    if(i == 0)
        return nums[0];
    if(dp[i]!=-1) return dp[i];
    dp[i]=max( solve(nums,dp,i-1), 
        nums[i]+ solve(nums,dp,i-2));
return dp[i];
}
public:
    int rob(vector<int>& nums) {
   vector<int> dp(nums.size()+1,-1);

   return solve(nums,dp,nums.size()-1);
    }
};