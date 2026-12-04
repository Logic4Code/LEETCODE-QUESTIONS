class Solution {
    void solve(vector<int>& n,vector<vector<int>> &a,vector<int> &b,int i){
       a.push_back(b);
       for(int j=i;j<n.size();j++){
        if (j > i && n[j] == n[j - 1]) continue;
        b.push_back(n[j]);
        solve(n,a,b,j+1);
        b.pop_back();
       }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& n) {
        sort(n.begin(),n.end());
        vector<vector<int>> a;
        vector<int> b;
        solve(n,a,b,0);
        return a;
    }
};