class Solution {
public:
    int minLights(vector<int>& lights) {
      int n = lights.size();
    vector<int> d(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                d[l] += 1;
                d[r + 1] -= 1;
            }
        }

        int a = 0;
        int c = 0;
        for (int i = 0; i < n; ++i) {
            c += d[i];
            if (c == 0) {
                a += 1;
                if (i + 1 < n) c += d[i + 1];
                if (i + 2 < n) c += d[i + 2];
                i += 2; 
            }
        }

        return a;
    }
};