class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        int fresh = 0;
        int minutes = 0;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(grid[i][j] == 1){
                    fresh++;
                } else if(grid[i][j] == 2){
                    q.push({i, j});
                }
            }
        }

        while(!q.empty() && fresh > 0){
            int size = q.size();
            for(int j = 0; j<size; j++){
                auto [x, y] = q.front();
                q.pop();

                for(int i = 0; i<4; i++){
                    int nx = x + dx[i];
                    int ny = y + dy[i];

                    if (nx < 0 || ny < 0 || nx >= n || ny >= m) {
                        continue;
                    }

                    if (grid[nx][ny] != 1) {
                        continue;
                    }

                    grid[nx][ny] = 2;
                    fresh--;
                    q.push({nx, ny});
                }
            }
            minutes++;
        }

        return fresh == 0? minutes: -1;
    }
};
