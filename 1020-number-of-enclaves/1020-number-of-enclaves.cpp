class Solution {
     void dfs(int row , int col ,vector<vector<int>>&vis, vector<vector<int>>&board , int delrow[] , int delcol[]){
        vis[row][col] = 1;
         int n = board.size();
        int m = board[0].size();
        for(int i = 0;i<4;i++){
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow<n && nrow>=0 && ncol>=0 && ncol<m && !vis[nrow][ncol] && board[nrow][ncol]==1) dfs(nrow,ncol,vis,board,delrow,delcol);
        }
    }
public:
    int numEnclaves(vector<vector<int>>&board) {
         int delrow[] = {-1,0,1,0};
        int delcol[] = {0,1,0,-1};
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i = 0; i<m;i++){
            if(!vis[0][i]&& board[0][i]==1) dfs(0,i,vis,board,delrow,delcol);
            if(!vis[n-1][i] && board[n-1][i]==1) dfs(n-1,i,vis,board,delrow,delcol);
        }
         for(int i = 0; i<n;i++){
            if(!vis[i][0]&& board[i][0]==1) dfs(i,0,vis,board,delrow,delcol);
            if(!vis[i][m-1] && board[i][m-1]==1) dfs(i,m-1,vis,board,delrow,delcol);
        }
        int cnt = 0;
        for(int i = 1 ;i<n;i++){
            for(int j = 1 ;j<m;j++){
                if(!vis[i][j] && board[i][j]==1) cnt++;
            }
        }
        return cnt ;
    }
};