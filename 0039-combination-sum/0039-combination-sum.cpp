class Solution {
        void subsets(vector<int>& nums, int i, vector<int>& sub, vector<vector<int>>& subs,int target,int sum) {
        if(sum==target){
            subs.push_back(sub);
            return;
        }
        for (int j = i; j < nums.size(); j++) {
            sum+=nums[j];
            if(sum>target) {
               break;
            }
             sub.push_back(nums[j]);
            subsets(nums, j , sub, subs,target,sum);
             sum-=nums[j];
            sub.pop_back();
        }
        }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> subs;
        vector<int> sub;
        subsets(nums, 0, sub, subs,target,0);
        return subs; 
    }
};