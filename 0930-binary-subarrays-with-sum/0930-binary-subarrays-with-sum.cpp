class Solution {
        int solve(vector<int>& nums, int k){
            if (k < 0) return 0;
            int s=0;
        int l=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1) s++;
            while(s>k){
              if(nums[l]==1)  s--;
                l++;
            }
            ans+=i-l+1;
        }
        return ans;
    }
public:
    int numSubarraysWithSum(vector<int>& nums, int k) {
          return solve(nums,k)-solve(nums,k-1);
    }
};