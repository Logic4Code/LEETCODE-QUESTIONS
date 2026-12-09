class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> p(nums.size(),0);
        p[0]=nums[0];
        for(int i=1;i<nums.size();i++){
           p[i]=p[i-1]+nums[i];
        }
        long long m=INT_MAX;
        int j=0;
        long long x=0;
        for(int i=0;i<nums.size();i++){
            x=min(m,abs((p[i]/(i+1))-(i==n-1?0:((p[n-1]-p[i])/(n-i-1)))));
            if(x!=m) j=i;
             m=x;
        }
        return j;
    }
};