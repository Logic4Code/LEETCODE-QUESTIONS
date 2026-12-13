class Solution {
    int solve(vector<int>& nums, int k){
                int ans=0;
        int l=0;
        int o=0;
        for(int j=0;j<nums.size();j++){
            if(nums[j]%2!=0) o++;
            while(o>k){
                if(nums[l]%2!=0) o--;
                l++;
            }
           ans+=j-l+1;
        }
        return ans;
    }
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
       return solve(nums,k)-solve(nums,k-1);
    }
};