class Solution {
public:
    void dfs(int x, int y, vector<vector<char>>& grid, vector<vector<bool>> &vis, int n, int m){
        vis[x][y] = true;
        if(x+1<n and grid[x+1][y] == '1' and !vis[x+1][y]){
            dfs(x+1, y, grid, vis, n, m);
        }
        if(y+1<m and grid[x][y+1] == '1' and !vis[x][y+1]){
            dfs(x, y+1, grid, vis, n, m);
        }
        if(y-1>=0 and grid[x][y-1] == '1' and !vis[x][y-1]){
            dfs(x, y-1, grid, vis, n, m);
        }
        if(x-1>=0 and grid[x-1][y] == '1' and !vis[x-1][y]){
            dfs(x-1, y, grid, vis, n, m);
        }
        return;
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool> (m, false));
        int ans = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j] == '1' and !vis[i][j]){
                    dfs(i, j, grid, vis, n, m);
                    ans++;
                }
            }
        }
        return ans;
    }
};