class Solution {
public:
    int singleNumber(vector<int>& a) {
        int r=0,t=0;
        for(int i:a){
            r=(r^i)&~t;
            t=(t^i)&~r;
        }
        return r;
    }
};