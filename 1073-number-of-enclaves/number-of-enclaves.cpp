class Solution {
public:
    void dfs(int r, int c, vector<vector<int>>&grid, vector<vector<int>>&vis, int &count, bool &boundary, int n, int m){

        vis[r][c]=1;
        count++;

        if(r==0 || r==n-1 || c==0 || c==m-1){
            boundary=true;
        }

        int dr[]= {0,1,0,-1};
        int dc[]= {1,0,-1,0};

        for(int i=0; i<4; i++){
            int nrow= r+dr[i];
            int ncol= c+dc[i];

            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && !vis[nrow][ncol]){
                dfs(nrow,ncol,grid,vis,count,boundary,n,m);
            }
        }

    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n= grid.size();
        int m= grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        int ans=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    int count=0;
                    bool boundary= false;
                    dfs(i,j,grid,vis,count,boundary,n,m);
                    if(!boundary) ans+=count;
                }    
            }
        }
        return ans;
    }
};