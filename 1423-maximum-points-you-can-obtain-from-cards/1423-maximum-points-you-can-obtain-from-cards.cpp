class Solution {
public:
    int maxScore(vector<int>& x, int k) {
       int ans=0;
       int r=x.size()-1;
       int c=x.size()-k;
       for(int i=0;i<c;i++){
        ans+=x[i];
       }
       int l=ans;
      for(int i=c;i<x.size();i++){
        ans-=x[i-c];
        ans+=x[i];
        l=min(l,ans);
      }
return accumulate(x.begin(),x.end(),0)-l;
    }
};