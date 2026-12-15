class Solution {
private:
    void dfs(int i,int j,vector<vector<int>>& land,vector<vector<int>>& visited,int m,int n,int &r2,int &c2){
        if(i<0 || j<0 || i>=m || j>=n || visited[i][j] || land[i][j]==0){
            return;
        }
        visited[i][j]=1;
        r2 = max(r2, i);
        c2 = max(c2, j);
        dfs(i+1,j,land,visited,m,n, r2, c2);
        dfs(i-1,j,land,visited,m,n, r2, c2);
        dfs(i,j+1,land,visited,m,n, r2, c2);
        dfs(i,j-1,land,visited,m,n, r2, c2);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>visited(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if (!visited[i][j] && land[i][j] == 1) {

                    int r2 = i, c2 = j;

                    dfs(i, j, land, visited, m, n, r2, c2);

                    ans.push_back({i, j, r2, c2});
                }
            }
        }  
        return ans;  
    }
};