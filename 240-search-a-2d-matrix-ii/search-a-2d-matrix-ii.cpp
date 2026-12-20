class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int t) {
        int l,r,m,b;
        for(int c=0;c<a.size();c++){
            l=0,r=a[0].size()-1;
            while(l<=r){
                m=l+(r-l+1)/2;
                b=a[c][m];
                if(b==t) return 1;
                if(b>t) r=m-1;
                else l=m+1;
            }
        }
        return 0;
    }
};