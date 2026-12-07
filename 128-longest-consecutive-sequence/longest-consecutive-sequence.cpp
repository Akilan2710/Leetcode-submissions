class Solution {
public:
    int longestConsecutive(vector<int>& n) {
        if(n.empty()) return 0;
        unordered_set<int> s;
        int mi=INT_MAX,mn=INT_MIN;
        for(int i:n){
            s.insert(i);
            mi=min(i,mi);mn=max(mn,i);
        }
        if(s.size()==mn-mi+1) return s.size();
        int r=0;
        for(int i:s){
            if(s.count(i-1)) continue;
            int c=1;
            while(s.count(i+c)) c++;
            r=max(r,c);
        }
        return r;
    }
};