class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        vector<int> a(101,0),r;
        for(int i=0;i<b.size();i++){
            a[b[i]]++;
        }
        for(int i=0;i<101;i++){
            if(a[i]%2==1){
                r.push_back(i);
            }
        }
        return r;
    }
};