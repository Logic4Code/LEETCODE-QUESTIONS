class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int ans=0;
        int s = intervals[0][0];
        int e = intervals[0][1];
        for (int i = 1; i < intervals.size(); i++) {
            int l = intervals[i][0];
            int r = intervals[i][1];
           if (l < e) {
                ans++;
                e = min(e, r); 
            } 
            else {
                s = l;               
                e = r;
            }
        }
        return ans; 
    }
};