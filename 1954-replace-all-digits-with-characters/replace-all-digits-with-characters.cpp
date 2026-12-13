class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();){
            int d=s[i]-'0';
            if(isdigit(s[i+1])) d=d*10+s[i+1]-'0';
            s[i]=s[i-1]+d;
            if(d<10) i+=2;
            else i+=3;
        }
        return s;
    }
};