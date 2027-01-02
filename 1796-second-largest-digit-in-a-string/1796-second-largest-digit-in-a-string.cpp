class Solution {
public:
    int secondHighest(string s) {
        vector<int>arr;
        for(int i=0;i<s.length();i++){
            if(s[i]-'0'>=0 && s[i]-'0'<10){
               arr.push_back(s[i]-'0'); 
            }
        }
        sort(arr.begin(),arr.end());
        arr.erase(unique(arr.begin(),arr.end()),arr.end());
        if(arr.size()<2) return -1;
        return arr[arr.size()-2];
    }
};