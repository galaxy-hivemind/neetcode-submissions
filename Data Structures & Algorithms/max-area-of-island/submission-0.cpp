class Solution {
public:

    void dfs(vector<vector<int>> &grid, int i, int j, int &temp){
        int n = grid.size();
        int m = grid[0].size();

        if(i < 0 || j < 0 || i >= n || j >= m || grid[i][j] == 0) return;
        grid[i][j] = 0;
        temp++;
        dfs(grid, i-1, j, temp);
        dfs(grid, i+1, j, temp);
        dfs(grid, i, j+1, temp);
        dfs(grid, i, j-1, temp);
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int ans = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1){
                    int temp = 0;
                    dfs(grid, i, j, temp);
                    ans = max(temp, ans);
                }
            }
        }

        return ans;
    }
};
