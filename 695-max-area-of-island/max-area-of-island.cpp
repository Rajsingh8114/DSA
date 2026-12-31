class Solution {
public:

    int dfs(vector<vector<int>>& grid, int n, int m,
            int i, int j, vector<vector<bool>>& vis) {

        if (i < 0 || j < 0 || i >= n || j >= m ||
            grid[i][j] == 0 || vis[i][j]) {
            return 0;
        }

        vis[i][j] = true;

        int area = 1;

        area += dfs(grid, n, m, i + 1, j, vis);
        area += dfs(grid, n, m, i - 1, j, vis);
        area += dfs(grid, n, m, i, j + 1, vis);
        area += dfs(grid, n, m, i, j - 1, vis);

        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int res = 0;

        vector<vector<bool>> vis(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 1 && !vis[i][j]) {

                    int area = dfs(grid, n, m, i, j, vis);

                    res = max(res, area);
                }
            }
        }

        return res;
    }
};