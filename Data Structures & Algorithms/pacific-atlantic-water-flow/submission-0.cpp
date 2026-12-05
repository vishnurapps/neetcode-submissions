class Solution {
public:

    void bfs(vector<vector<int>>& heights, vector<vector<bool>>& visited, queue<pair<int, int>>& q){
        int row = heights.size();
        int col = heights[0].size();

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();

            for(int i = 0; i < 4; i++){
                int nr = r + dr[i];
                int nc = c + dc[i];

                if(nr >= 0 && nr < row && nc >= 0 && nc < col){
                    if(!visited[nr][nc] && heights[nr][nc] >= heights[r][c]){
                        visited[nr][nc] = true;
                        q.push({nr, nc});
                    }
                }
            }
        }

    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> result;
        if(heights.size() == 0 || heights[0].size() == 0){
            return result;
        }

        int row = heights.size();
        int col = heights[0].size();

        vector<vector<bool>>pacific (row, vector(col, false));
        vector<vector<bool>>atlantic (row, vector(col, false));

        queue<pair<int,int>> pQueue;
        queue<pair<int,int>> aQueue;

        for(int r = 0; r < row; r++){
            pQueue.push({r,0});
            pacific[r][0] = true;
        }

        for(int c = 0; c < col; c++){
            pQueue.push({0,c});
            pacific[0][c] = true;
        }

        for(int r = 0; r < row; r++){
            aQueue.push({r, col-1});
            atlantic[r][col-1] = true;
        }

        for(int c = 0; c < col; c++){
            aQueue.push({row-1, c});
            atlantic[row-1][c] = true;
        }

        bfs(heights, pacific, pQueue);
        bfs(heights, atlantic, aQueue);

        for(int r = 0; r < row; r++){
            for(int c = 0; c < col; c++){
                if(pacific[r][c] && atlantic[r][c]){
                    result.push_back({r,c});
                }
            }
        }

        return result;
    }
};
