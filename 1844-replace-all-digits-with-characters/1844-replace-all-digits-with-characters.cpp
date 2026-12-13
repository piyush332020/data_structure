class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=1;i<s.length();i++){
            char prev=s[i-1];
            char curr=s[i];
            if(curr >= '0' && curr <= '9'){
                s[i]=prev+(curr-'0');
            }
        }
        return s;
    }
};