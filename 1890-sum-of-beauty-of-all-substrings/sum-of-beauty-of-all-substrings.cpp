class Solution {
public:
    int beautySum(string s) {
        int c=0,n=s.size();
        vector<vector<int>> f(n+1,vector<int>(26,0));
        for(int i=1;i<=n;i++){
            for(int j=0;j<26;j++) f[i][j]=f[i-1][j];
            f[i][s[i-1]-'a']++;
            for(int j=0;j<i-1;j++){
                int mx=0,mn=500;
                for(int k=0;k<26;k++) if(f[i][k]-f[j][k]) mn=min(mn,f[i][k]-f[j][k]),mx=max(mx,f[i][k]-f[j][k]);
                c+=mx-mn;
            }
        }
        return c;
    }
};