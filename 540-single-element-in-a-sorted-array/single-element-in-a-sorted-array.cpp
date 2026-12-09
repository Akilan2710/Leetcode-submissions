class Solution {
public:
    int singleNonDuplicate(vector<int>& n) {
        if(n.size()==1) return n[0];
        int l=0,r=n.size()-1;
        while(l<=r){
            int m=l+(r-l)/2;
            if(m<(n.size()-1) && n[m+1]==n[m]) m++;
            if(m==0 || n[m]!=n[max(0,m-1)]) return n[m];
            else if((n.size()-m-1)%2==0) r=m-2;
            else l=m+1;
        }
        return 0;
    }
};