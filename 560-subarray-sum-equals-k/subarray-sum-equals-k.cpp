class Solution {
public:
    int subarraySum(vector<int>& n, int k) {
        int i=-1,j=0,c=0,sz=n.size();
        vector<int> p(sz);
        p[0]=n[0];
        for(int i=1;i<sz;i++) p[i]=p[i-1]+n[i];
        unordered_map<int,int> m;
        for(int i:p){
            if(i==k) c++;
            if(m.count(i-k)) c+=m[i-k];
            m[i]++;
        }
        return c;
    }
};