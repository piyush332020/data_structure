class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = 0;
        for(int i = 0; i < words.size(); i++) {
            for(int j = 0; j < words[i].length(); j++) {
                if(k >= s.length() || s[k] != words[i][j]) {
                    return false;
                }
                k++;
            }

            if(k == s.length()) {
                return true;
            }
        }

        return false;
    }
};