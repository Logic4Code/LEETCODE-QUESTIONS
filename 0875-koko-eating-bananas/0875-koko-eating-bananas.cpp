class Solution {
        bool canFinish(const vector<int>& piles, int h, int k) {
        long long x = 0;
        for (int p : piles) {
            x += p / k;
            if (p % k != 0) x++;
            if (x > h) return false;
        }
        return x <= h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());
        int ans = r;

        while (l <= r) {
            int m = l + (r - l) / 2;
            if (canFinish(piles, h, m)) {
                ans = m;
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return ans;

    }
};