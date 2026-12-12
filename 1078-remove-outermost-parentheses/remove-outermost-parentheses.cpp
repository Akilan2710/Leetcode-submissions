class Solution {
public:
    string removeOuterParentheses(string s) {
        int i=0;
        string r="";
        for(char c:s){
            if(c=='('){
                if(i!=0) r+=c;
                i++;
            }
            else{
                i--;
                if(i!=0) r+=c;
            }
        }
        return r;
    }
};