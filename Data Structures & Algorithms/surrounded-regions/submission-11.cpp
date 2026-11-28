class Solution {
public:
    void search(int i,int j,vector<vector<char>>& board,vector<vector<int>>& visited,
    bool& sur){
        int m = board.size();
        int n = board[0].size();

        if(i<0 || j<0 || i>m-1 || j>n-1){
            return;
        }
        if(visited[i][j]==1 || board[i][j]=='X'){
            return;
        }
        if(i==0 || i==m-1 || j==n-1 || j==0){
            sur = false;
            return;
        }

        visited[i][j]=1;

        search(i,j-1,board,visited,sur);
        search(i,j+1,board,visited,sur);
        search(i-1,j,board,visited,sur);
        search(i+1,j,board,visited,sur);
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j] == 'O'){
                vector<vector<int>> visited(m,vector<int> (n,0));
                bool sur = true;
                search(i,j,board,visited,sur);
                if(sur){
                    for(int i=0;i<m;i++){
                        for(int j=0;j<n;j++){
                            if(visited[i][j] == 1){
                                board[i][j] = 'X';
                            }
                        }
                    }
                }
                }
            }
        }


    }
};
