class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m=mat.size(),n=mat[0].size();
        int r=0,c=0;
        while(r<=m-1 && c<=n-1){
            bool peak=true;
            if(r!=0 && mat[r][c]<mat[r-1][c]){
                r--;
                peak=false;
            }
            else if(r!=m-1 && mat[r][c]<mat[r+1][c]){
                r++;
                peak=false;
            }
            else if(c!=0 && mat[r][c]<mat[r][c-1]){
                c--;
                peak=false;
            }
            else if(c!=n-1 && mat[r][c]<mat[r][c+1]){
                c++;
                peak=false;
            }
            if(peak==true) return {r,c};
        }
        return {-1,-1};
    }
};