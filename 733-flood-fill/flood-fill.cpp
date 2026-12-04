class Solution {
public:
    void dfs(int row, int col, vector<vector<int>> &ans, vector<vector<int>>& image, vector<vector<int>>& vis, int color, int initial){
        vis[row][col]=1;
        ans[row][col]=color;

        int n= image.size();
        int m= image[0].size();

        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0; i<4; i++){
            int nrow= row+delrow[i];
            int ncol= col+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && image[nrow][ncol]==initial){
                dfs(nrow,ncol,ans,image,vis,color,initial);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> ans= image;
        int n = image.size();
        int m = image[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int initial= image[sr][sc];

        dfs(sr,sc,ans,image,vis,color,initial);
        return ans;
    }
};