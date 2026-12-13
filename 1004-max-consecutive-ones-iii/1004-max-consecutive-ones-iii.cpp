class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0;
        int ans=0;
        int o=0;
        for(int j=0;j<nums.size();j++){
            if(nums[j]==0) o++;
            while(o>k){
                if(nums[l]==0) o--;
                l++;
            }
            ans=max(ans,j-l+1);
        }
        return ans;
    }
};