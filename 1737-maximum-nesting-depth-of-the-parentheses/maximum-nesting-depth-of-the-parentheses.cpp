class Solution {
public:
    int maxDepth(string s) {
        int i=0,r=0;
        for(char c:s){
            if(c=='(') i++;
            if(c==')') i--;
            r=max(r,i);
        }
        return r;
    }
};