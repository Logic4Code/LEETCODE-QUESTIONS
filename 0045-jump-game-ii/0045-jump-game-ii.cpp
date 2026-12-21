class Solution {
    void solve(vector<int>& dp,vector<int>& nums){
        int ans=0;
        dp[0]=0;
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<=nums[i] && i+j<nums.size();j++){
                dp[i+j]=min(dp[i+j],dp[i]+1);
            }
        }
    }
public:
    int jump(vector<int>& nums) {
      vector<int> dp(nums.size()+1,INT_MAX-1);
      solve(dp,nums);
      return dp[nums.size()-1];  
    }
};