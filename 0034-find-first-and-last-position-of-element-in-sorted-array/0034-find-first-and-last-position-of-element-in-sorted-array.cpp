class Solution {
    int s(int l,int r,int target,vector<int>& nums){
        while(l<=r){
            int m=l+(r-l)/2;
           if(nums[m]<target) l=m+1;
           else r=m-1;
        }
        return l;
    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int f=s(0,nums.size()-1,target,nums);
        int l=s(0,nums.size()-1,target+1,nums);
        if(f<nums.size() && nums[f]==target) return {f,l-1};
        return {-1,-1};
    }
};