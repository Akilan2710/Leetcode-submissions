class Solution {
public:
    int findKthPositive(vector<int>& a, int k) {
        int l=0,r=a.size()-1,m;
        while(l<=r){
            m=l+(r-l)/2;
            int c=a[m]-m-1;
            if(c>=k) r=m-1;
            else l=m+1;
        }
        return r+k+1;
    }
};