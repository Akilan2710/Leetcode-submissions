class Solution {
public:
    int smallestDivisor(vector<int>& n, int t){
        int l=1,r=0,m,s=0;
        for(int i:n) r=max(r,i);
        while(l<r){
            m=(l+r)/2;
            s=0;
            for(int i:n) s+=(i+m-1)/m;
            if(s>t)
                l=m+1;
            else r=m;
        }
        return l;
    }
};