// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(isBadVersion(1)) return 1;
        int a=n,l=2,r=n,m;
        while(l<=r){
            int m=l+(r-l+1)/2;
            if(isBadVersion(m)){
                if(!isBadVersion(m-1)) return m;
                else{
                    a=m;
                    r=m-1;
                }
            }
            else l=m+1;
        }
        return a;
    }
};