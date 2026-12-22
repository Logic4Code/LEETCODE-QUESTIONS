class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> m(26,0);
        for(int i=0;i<s.size();i++) m[s[i]-'a']++;
           vector<int> f;
        for (int x : m)
            if (x > 0) f.push_back(x);

        sort(f.begin(), f.end());

        int c = max(0, (int)f.size() - k);
        int ans = 0;
        for (int i = 0; i < c; i++) ans += f[i];

        return ans;
    }
};