class Solution {
public:                                              

    void dfs(vector<vector<char>>& grid, int n, int m,
             int i, int j, vector<vector<bool>>& vis) {

        // Boundary and base conditions
        if (i < 0 || j < 0 || i >= n || j >= m ||
            grid[i][j] == '0' || vis[i][j]) {
            return;
        }

        vis[i][j] = true;

        // Visit all 4 directions
        dfs(grid, n, m, i + 1, j, vis);
        dfs(grid, n, m, i - 1, j, vis);
        dfs(grid, n, m, i, j + 1, vis);
        dfs(grid, n, m, i, j - 1, vis);
    }

    int numIslands(vector<vector<char>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int res = 0;

        vector<vector<bool>> vis(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == '1' && !vis[i][j]) {

                    dfs(grid, n, m, i, j, vis);

                    res++;
                }
            }
        }

        return res;
    }
};