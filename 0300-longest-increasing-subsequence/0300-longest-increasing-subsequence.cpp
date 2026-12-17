class Solution {
    int solve(int i, int j, vector<int>& nums,vector<vector<int>>& dp) {
        if (i == nums.size()) {
            return 0;
        }
        if(dp[i][j+1]!=-1) return dp[i][j+1];
        int l = solve(i + 1, j, nums,dp);
        int r = 0;
        if (j == -1 || nums[i] > nums[j]) {
            r = 1 + solve(i + 1, i, nums,dp);
        }
        dp[i][j+1]= max(r, l);
        return dp[i][j+1];
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>> dp(nums.size(), vector<int>(nums.size() + 1, -1));
        return solve(0, -1, nums,dp);
    }
};