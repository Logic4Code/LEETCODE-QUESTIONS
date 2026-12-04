class Solution {
    void solve( vector<vector<int>>& a, vector<int>&b,vector<int>& c, int t,int s,int j){
        if(s==t){
            a.push_back(b);
            return;
        }
        for(int i=j;i<c.size();i++){
            if (i > j && c[i] == c[i - 1]) continue;
            s+=c[i];
            if(s>t) return;
            b.push_back(c[i]);
            solve(a,b,c,t,s,i+1);
            s-=c[i];
            b.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& c, int t) {
        sort(c.begin(),c.end());
        vector<vector<int>> a;
        vector<int> b;
        solve(a,b,c,t,0,0);
        return a;
    }
};