class Solution {
public:
    int numberOfSubstrings(string s) {
      int l=0;
      int ans=0;
      vector<int>c(3);
      for(int i=0;i<s.size();i++){
        c[s[i]-'a']++;
        while(c[0]>0&& c[1]>0 && c[2]>0){
            ans+=s.size()-i;
            c[s[l]-'a']--;
            l++;
        }
      }
      return ans;
    }
};