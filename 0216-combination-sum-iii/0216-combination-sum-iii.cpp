class Solution {
    void solve(int k,int n,int s,vector<vector<int>> &ans,vector<int> &a,int j){
       if(s==n && a.size()==k) ans.push_back(a);
       if(s>n || a.size()>k) return;
       for(int i=j;i<=9;i++){
        s+=i;
        if(s>n) return;
        a.push_back(i);
        solve(k,n,s,ans,a,i+1);
        a.pop_back();
        s-=i;
       }
    }
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> a;
        solve(k,n,0,ans,a,1);
        return ans;
    }
};