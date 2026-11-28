
class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& board) {

        int m = board.size();
        int n = board[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(board[i][j] != 'O')
            return;

        // Mark as safe
        board[i][j] = 'T';

        dfs(i, j-1, board);
        dfs(i, j+1, board);
        dfs(i-1, j, board);
        dfs(i+1, j, board);
    }

    void solve(vector<vector<char>>& board) {

        int m = board.size();
        if(m == 0) return;

        int n = board[0].size();

        // Step 1: DFS from first and last columns
        for(int i = 0; i < m; i++) {
            if(board[i][0] == 'O')
                dfs(i, 0, board);

            if(board[i][n-1] == 'O')
                dfs(i, n-1, board);
        }

        // Step 2: DFS from first and last rows
        for(int j = 0; j < n; j++) {
            if(board[0][j] == 'O')
                dfs(0, j, board);

            if(board[m-1][j] == 'O')
                dfs(m-1, j, board);
        }

        // Step 3: Convert enclosed O to X
        // Convert safe T back to O
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(board[i][j] == 'O')
                    board[i][j] = 'X';

                else if(board[i][j] == 'T')
                    board[i][j] = 'O';
            }
        }
    }
};
