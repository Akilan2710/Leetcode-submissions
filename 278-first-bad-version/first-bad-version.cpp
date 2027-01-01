// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(isBadVersion(1)) return 1;
        int a=n,l=1,r=n,m;
        while(l<=r){
            int m=l+(r-l+1)/2;
            if(isBadVersion(m) && m==1) return m;
            if(isBadVersion(m) && !isBadVersion(m-1)) return m;
            if(isBadVersion(m)){
                a=m;
                r=m-1;
            }
            else l=m+1;
        }
        return a;
    }
};