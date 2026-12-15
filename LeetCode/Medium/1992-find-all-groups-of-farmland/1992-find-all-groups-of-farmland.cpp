class Solution {
public:
    void dfs(int x, int y, vector<vector<int>>& land, vector<vector<bool>> &vis, int n, int m, vector<int> &v){
        vis[x][y] = true;
        // if()
        if(x+1<n and !vis[x+1][y] and land[x+1][y]==1){
            v[2] = max(v[2], x+1);
            v[3] = max(v[3], y);
            dfs(x+1, y, land, vis, n, m, v);
        }
        if(y+1<m and !vis[x][y+1] and land[x][y+1]==1){
            v[2] = max(v[2], x);
            v[3] = max(v[3], y+1);
            dfs(x, y+1, land, vis, n, m, v);
        }
        return;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size(), m = land[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(land[i][j] == 1 and !vis[i][j]){
                    vector<int> v;
                    v.push_back(i);
                    v.push_back(j);
                    v.push_back(i);
                    v.push_back(j); 
                    dfs(i, j, land, vis, n, m, v);
                    ans.push_back(v);
                }
            }
        }
        return ans;
    }
};