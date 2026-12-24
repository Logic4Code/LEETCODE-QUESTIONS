class Solution {
public:
    string frequencySort(string s) {
        map<char,int> p;
        for(char c:s)p[c]++;
        string ans="";
       vector<pair<int,char>> x(p.size());
      for (auto& [ch, freq] : p) {
            x.push_back({freq, ch});
        }
       sort(x.rbegin(),x.rend());
       for(int i=0;i<p.size();i++){
        while((x[i].first)--) ans+=x[i].second;
       }
        return ans;

    }
};