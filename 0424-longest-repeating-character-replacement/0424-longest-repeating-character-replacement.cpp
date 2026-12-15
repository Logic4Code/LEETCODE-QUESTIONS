class Solution {
public:
    int characterReplacement(string s, int k) {
        int mf=0;
        int ans=0;
        int l=0;
        map<int,int>m;
        for(int i=0;i<s.size();i++){
           m[s[i]-'A']++;
           mf=max(mf,m[s[i]-'A']);
           while(i-l+1-mf>k){
            m[s[l]-'A']--;
            l++;
            mf=max(mf,m[s[l]-'A']);
           }
           ans=max(ans,i-l+1);
        }
        return ans;
    }
};