class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int row = grid.size();
        int cols = grid[0].size();

        queue<pair<int, int>> q;
        int fresh = 0;
        for(int r = 0; r < row; r++){
            for(int c = 0; c < cols; c++){
                if(grid[r][c] == 2){
                    q.push({r,c});
                } else if (grid[r][c] == 1){
                    fresh++;
                }
            }
        }

        if(fresh == 0 ){
            return 0;
        }

        int minute = 0;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        
        while(!q.empty() && fresh > 0){
            int size = q.size();

            for(int i = 0; i < size; i++){
                auto[r, c] = q.front();
                q.pop();

                for(int d = 0; d < 4; d++){
                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    if(nr >=0 && nr < row && nc >= 0 && nc < cols && grid[nr][nc] == 1){
                        grid[nr][nc] = 2;
                        fresh--;
                        q.push({nr,nc});
                    }
                }
            }
            minute++;
        }
        return fresh == 0 ? minute : -1;
    }
};
