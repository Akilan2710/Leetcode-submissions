class Solution {
public:
    int maxProduct(vector<int>& a) {
        int m=INT_MIN,a1=1,n=1;
        for(int i=0;i<a.size();i++){
            a1*=a[i];
            m=max(m,max(a1,a1/n));
            if(a1<0 && n==1) n=a1;
            if(a1==0){
                a1=1;
                n=1;
            }
        }
        return m;
    }
};