class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        vector<int> a(101,0),r;
        for(int i:b) a[i]^=1;
        for(int i=0;i<101;i++) if(a[i]) r.push_back(i);
        return r;
    }
};