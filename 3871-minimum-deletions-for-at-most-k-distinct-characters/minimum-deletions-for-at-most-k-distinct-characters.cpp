class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a,f(26,0);
        for(char i:s) f[i-'a']++;
        for(int i:f) if(i>0) a.push_back(i);
        int c=a.size();
        if(c<=k) return 0;
        sort(a.begin(),a.end());
        int r=0;
        for(int i=c-k-1;i>=0;i--) r+=a[i];
        return r;
    }
};