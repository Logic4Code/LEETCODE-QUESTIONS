class Solution {
public:
    int beautySum(string s) {
        int ans=0;
       for(int i=0;i<s.size();i++){
        map<int,int>c;
        for(int j=i;j<s.size();j++){
            c[s[j]-'a']++;
            int ma=-1;
            int mi=600;
            for(auto&[x,fr]:c){
                ma=max(ma,fr);
                mi=min(mi,fr);
            }
            ans+=ma-mi;
        }
       }
       return ans; 
    }
};