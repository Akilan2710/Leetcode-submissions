class Solution {
public:
    int minBitFlips(int s, int g) {
        int c=0;
        for(int i=0;i<32;i++) if(((1<<i)&s)!=((1<<i)&g)) c++;
        return c;
    }
};