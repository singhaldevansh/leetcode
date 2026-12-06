class Solution {
public:
    bool check(int start, vector<int> &color, queue<int> &q, vector<vector<int>> &graph){
        q.push(start);
        color[start]=0;

        while(!q.empty()){
            int node= q.front();
            q.pop();

            for(auto it: graph[node]){
                if(color[it]==-1){
                    q.push(it);
                    color[it]= !color[node];
                }
                else if(color[it]==color[node]) return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n= graph.size();
        vector<int> color(n,-1);
        queue<int> q;

        for(int i=0; i<n; i++){
            if(color[i]==-1){
                if(!check(i, color, q, graph)) return false;
            }
        }
        return true;
    }
};