class Solution {
    int solve(vector<int>& nums, int k){
        if(k<=0) return 0;
      map<int,int>m;
     int l=0;
     int ans=0;
     for(int i=0;i<nums.size();i++){
        m[nums[i]]++;
        while(m.size()>k){
            m[nums[l]]--;
            if(m[nums[l]]==0) m.erase(nums[l]);
            l++;
        }
        ans+=i-l+1;
     }   
     return ans;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
  return solve(nums,k)-solve(nums,k-1);
    }
};