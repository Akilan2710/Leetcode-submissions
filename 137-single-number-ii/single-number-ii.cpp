class Solution {
public:
    int singleNumber(vector<int>& a) {
        vector<int> b(32,0);
        for(int i:a) for(int j=0;j<32;j++) if((1<<j)&i) b[j]++;
        int r=0;
        for(int i=0;i<32;i++) if(b[i]%3) r+=1<<i;
        return r;
    }
};