class Solution {
public:
    vector<int> replaceElements(vector<int>& nums) {
      int maxi=nums[nums.size()-1];
      vector<int> ans;
      ans.push_back(-1);
      for(int i=nums.size()-1;i>0;i--){
        maxi=max(maxi,nums[i]);
         ans.push_back(maxi);
      }
      reverse(ans.begin(),ans.end());
      return ans;
    }
};