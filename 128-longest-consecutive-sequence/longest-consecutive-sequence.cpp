class Solution {
public:
    int longestConsecutive(vector<int>& n) {
        unordered_set<int> m(n.begin(),n.end());
        int r=0;
        for(int i:m){
            if(m.count(i-1)) continue;
            int c=1;
            while(m.count(i+c)) c++;
            r=max(r,c);
        }
        return r;
    }
};