class Solution {
public:
    vector<pair<int, int>> f(int num){
        vector<pair<int, int>> v;
        for(int i = 0;i<4;i++){
            if((num >> i) & 1){
                if(i == 0){
                    v.push_back({-1, 0});
                }else if(i == 1){   
                    v.push_back({0, 1});
                }
                else if(i == 2){
                    v.push_back({1, 0});
                }
                else if(i == 3){
                    v.push_back({0, -1});
                }   
            }
        }
        return v;
    }


    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(), m = grid[0].size();
        queue<pair<int, int>> q;
        int ans = 0;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        q.push({target[0], target[1]});
        vis[target[0]][target[1]] = true;
        // if()
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                pair<int, int> p = q.front();
                q.pop();
                int r = p.first, c = p.second;
                if (r < 0 || c < 0 || r >= n || c >= m) {
                        return ans;
                }
                vector<pair<int, int>> dir = f(grid[r][c]);
                // for(auto it: dir){
                //     cout<<it.first<< " " << it.second << "\n";
                // }
                for (auto it : dir) {
                    int nr = r + it.first, nc = c + it.second;
                    if (nr < 0 || nc < 0 || nr >= n || nc >= m) {
                        return ans + 1;
                    }
                    if (!vis[nr][nc]) {
                        q.push({nr, nc});
                        vis[nr][nc] = true;
                    }
                }
            }
            ans++;
        }
        return -1;
    }
};