class Solution {
public:
    void BFS(vector<vector<char>>& grid, vector<vector<bool>>& visited, int cr, int cc){
        int row = grid.size();
        int col = grid[0].size();
        queue<pair<int,int>> q;
        visited[cr][cc] = true;
        q.push({cr, cc});
        while(!q.empty()){
            auto[r, c] = q.front();
            q.pop();
            int dr[] = {-1, 1, 0, 0};
            int dc[] = {0, 0, -1, 1};
            for(int i = 0; i < 4; i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                
                if(nr >= 0 && nr < row && nc >= 0 && nc < col){
                    if(grid[nr][nc] == '1' && !visited[nr][nc]){
                        visited[nr][nc] = true;
                        q.push({nr,nc});
                    }
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>> visited (rows, vector<bool>(cols, false));
        int islands = 0;

        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(grid[r][c] == '1' && !visited[r][c]){
                    islands++;
                    BFS(grid, visited, r, c);
                }
            }
        }
        return islands;
    }
};
