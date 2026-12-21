class Solution {
public:
    int countPrimes(int n) {
        if(n<=2) return 0;
        int r=n-2;
        vector<int> a(n,1);
        for(int i=2;i*i<n;i++){
            if(a[i]){
                for(int j=i*i;j<n;j+=i){
                    if(a[j]){
                        a[j]=0;
                        r--;
                    }
                }
            }
        }
        return r;
    }
};