class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
      map<int,int>m;  
      for(int i=0;i<e.size();i++){
        for(int j=0;j<e[i].size();j++){
            m[e[i][j]]++;
        }
      }
        for(int i=0;i<e.size();i++){
        for(int j=0;j<e[i].size();j++){
            if(m[e[i][j]]==e.size()) return e[i][j];
        }
      }
      return -1;
    }
};