
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        if (m == 0) return;

        int n = board[0].size();
        queue<pair<int, int>> q;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        // Add boundary O's to the queue.
        for (int r = 0; r < m; r++) {
            if (board[r][0] == 'O') {
                q.push({r, 0});
                board[r][0] = '#';
            }

            if (board[r][n - 1] == 'O') {
                q.push({r, n - 1});
                board[r][n - 1] = '#';
            }
        }

        for (int c = 0; c < n; c++) {
            if (board[0][c] == 'O') {
                q.push({0, c});
                board[0][c] = '#';
            }

            if (board[m - 1][c] == 'O') {
                q.push({m - 1, c});
                board[m - 1][c] = '#';
            }
        }

        // BFS: mark all boundary-connected O's as safe.
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];

                if (nr < 0 || nr >= m ||
                    nc < 0 || nc >= n) {
                    continue;
                }

                if (board[nr][nc] != 'O') {
                    continue;
                }

                board[nr][nc] = '#';  // Mark when enqueuing.
                q.push({nr, nc});
            }
        }

        // Capture enclosed O's and restore safe cells.
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (board[r][c] == 'O') {
                    board[r][c] = 'X';
                } else if (board[r][c] == '#') {
                    board[r][c] = 'O';
                }
            }
        }
    }
};
