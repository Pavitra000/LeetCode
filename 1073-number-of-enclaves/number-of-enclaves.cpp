class Solution {
public:
    void dfs(vector<vector<int>> &grid, int row, int col){
        int n = grid.size();
        int m = grid[0].size();

        grid[row][col] = 0;

        vector<int> drow = {0,1,0,-1};
        vector<int> dcol = {1,0,-1,0};

        for(int i=0; i<4; i++){
            int nrow = row+drow[i];
            int ncol = col+dcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1){
                dfs(grid, nrow, ncol);
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(i==0 || j==0 || i==n-1 || j==m-1){
                    if(grid[i][j]==1){
                        dfs(grid, i, j);
                    }
                }
            }
        }
        int count = 0;

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==1){count++;}
            }
        }
        return count;
    }
};