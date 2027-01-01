// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
    int solve(int l,int r){
        int m=l+(r-l)/2;
        while(l<r){
            m=l+(r-l)/2;
            if(!isBadVersion(m)){
                l=m+1;
            }
            else r=m;
        }
        return l;
    }
public:
    int firstBadVersion(int n) {
        return solve(1,n);
    }
};