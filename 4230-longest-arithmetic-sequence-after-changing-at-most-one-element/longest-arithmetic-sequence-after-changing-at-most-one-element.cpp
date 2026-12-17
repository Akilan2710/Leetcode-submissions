class Solution {
public:
    int longestArithmetic(vector<int>& a) {
        int n=a.size(),m=2;
        vector<int> l(n,2),r(n,2);
        l[0]=1;r[n-1]=1;
        for(int i=2;i<n;i++){
            if(a[i]-a[i-1]==a[i-1]-a[i-2]) l[i]=l[i-1]+1;
            m=max(m,l[i]);
            int j=n-1-i;
            if(a[j+1]-a[j]==a[j+2]-a[j+1]) r[j]=r[j+1]+1;
        }
        m++;
        for(int i=1;i<n-1;i++){
            if(i>1 && i<n-2 && a[i-1]-a[i-2]==a[i+2]-a[i+1] && 2*(a[i-1]-a[i-2])==a[i+1]-a[i-1]) m=max(m,l[i-1]+r[i+1]+1);
            if(i>1 && 2*(a[i-1]-a[i-2])==a[i+1]-a[i-1]) m=max(m,l[i-1]+2);
            if(i<n-2 && 2*(a[i+2]-a[i+1])==a[i+1]-a[i-1]) m=max(m,r[i+1]+2);
        }
        return min(m,n);
    }
};