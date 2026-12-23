class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26,0);
        int c=0;
        for(char i:s){
            a[i-'a']++;
            if(a[i-'a']==1) c++;
        }
        sort(a.begin(),a.end());
        int r=0;
        for(int i=c-k-1;i>=0;i--) r+=a[26-c+i];
        return r;
    }
};