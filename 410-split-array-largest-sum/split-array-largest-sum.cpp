class Solution {
public:
    int splitArray(vector<int>& a, int k) {
        int l=0,r=0,n=a.size(),m,d=0;
        for(int i:a) l=max(l,i),r+=i;
        while(l<=r){
            m=(l+r)/2;
            int c=1,s=0;
            for(int i:a){
                s+=i;
                if(s>m) c++,s=i;
            }
            if(c<=k) r=m-1,d=m;
            else l=m+1;
        }
        return d;
    }
};