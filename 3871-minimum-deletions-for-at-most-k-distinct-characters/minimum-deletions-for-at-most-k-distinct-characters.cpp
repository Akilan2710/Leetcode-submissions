class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a,f(26,0);
        int c=0;
        for(char i:s){
            f[i-'a']++;
            if(f[i-'a']==1) c++;
        }
        for(int i:f) if(i>0) a.push_back(i);
        sort(a.begin(),a.end());
        int r=0;
        for(int i=c-k-1;i>=0;i--) r+=a[i];
        return r;
    }
};