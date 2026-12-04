class Solution {
public:
    int firstMatchingIndex(string s) {
        int l=0,r=s.size()-1;
        while(l<r && s[l]!=s[r]){
            l++;r--;
        }
        if(s.size()%2==0 && s[l]!=s[r]) return -1;
        return l;
    }
};