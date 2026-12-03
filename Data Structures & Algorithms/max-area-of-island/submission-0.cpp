class Solution {
public:
    int BFS(vector<vector<int>>& grid, vector<vector<bool>>& visited, int cr, int cc){
        int row = grid.size();
        int col = grid[0].size();
        visited[cr][cc] = true;
        int area = 1;
        queue<pair<int,int>> q;
        q.push({cr,cc});

        while(!q.empty()){
            auto[r, c] = q.front();
            q.pop();

            int dr[4] = {-1, 1, 0, 0};
            int dc[4] = {0, 0, -1, 1};
            for(int i = 0; i < 4; i++){
                int nr = r + dr[i];
                int nc = c + dc[i];

                if( nr >=0 && nr < row && nc >= 0 && nc < col){
                    if(grid[nr][nc] == 1 && !visited[nr][nc]){
                        visited[nr][nc] = true;
                        q.push({nr, nc});
                        area++;
                    }
                }
            }
        }
        return area;
    }
   
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>> visited (row, vector(col, false));
        int maxArea = 0;
        for(int r = 0; r < row; r++){
            for(int c = 0; c < col; c++){
                if(grid[r][c] == 1 && !visited[r][c]){
                    int area = BFS(grid, visited, r, c);
                    maxArea = max(area, maxArea);
                }
            }
        }
        return maxArea;
    }
};
