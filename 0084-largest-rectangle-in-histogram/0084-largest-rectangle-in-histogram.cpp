class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int ans=0;
        int n=heights.size();
        vector<int> l(n), r(n);
        l[0] = -1;
        for (int i = 1; i < n; i++) {
            int p = i - 1;
            while (p >= 0 && heights[p] >= heights[i]) {
                p = l[p]; 
            }
            l[i] = p;
        }

        r[n - 1] = n;
        for (int i = n - 2; i >= 0; i--) {
            int p = i + 1;
            while (p < n && heights[p] >= heights[i]) {
                p = r[p]; 
            }
            r[i] = p;
        }
        for(int i=0;i<heights.size();i++){
            ans=max(ans,(r[i]-l[i]-1)*heights[i]);
        }
        return ans;
    }
};