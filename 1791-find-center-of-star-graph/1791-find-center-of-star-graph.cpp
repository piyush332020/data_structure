class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int m=edges.size();
        int n=edges[0].size();
        unordered_map<int,int>mp;
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                mp[edges[i][j]]++;
                if(mp[edges[i][j]]==2){
                    ans=edges[i][j];
                }
            }
        }
        return ans;
    }
};