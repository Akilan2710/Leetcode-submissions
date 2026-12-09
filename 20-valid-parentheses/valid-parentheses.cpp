class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2) return false;
        stack<char> a;
        for(char c:s){
            if(c=='(' || c=='[' || c=='{') a.push(c);
            else{
                if(a.empty()) return false;
                char t=a.top();
                a.pop();
                if((c==')' && t!='(') || (c==']' && t!='[') || (c=='}' && t!='{')) return false;
            }
        }
        return a.empty();
    }
};
