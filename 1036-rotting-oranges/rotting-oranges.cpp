class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n= grid.size();
        int m= grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m,0));
        queue<pair<pair<int,int>,int>> q;

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==2 && !vis[i][j]){
                    q.push({{i,j},0});
                    vis[i][j]=2;
                }
            }
        }

        int tm=0;
        int dr[]={0,1,0,-1};
        int dc[]={1,0,-1,0};

        while(!q.empty()){
            int r= q.front().first.first;
            int c= q.front().first.second;
            int t= q.front().second;

            q.pop(); 
            tm=max(tm,t);
            for(int i=0; i<4; i++){
                int nr= r+dr[i];
                int nc= c+dc[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1 && !vis[nr][nc]){
                    q.push({{nr,nc},t+1});
                    vis[nr][nc]=1;
                }
            }
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==1 and vis[i][j]!=1) return -1;
            }
        }

        return tm;
    }
};