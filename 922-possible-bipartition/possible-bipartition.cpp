class Solution {
public:
    bool bfs( vector<vector<int>>&adj,int n, int u,  vector<int>&color){
        color[u]=0;
        queue<int>q;
        q.push(u);
        while(!q.empty()){
            int node= q.front();
            q.pop();
            for(int v:adj[node]){
                if(color[v]==-1){
                    color[v]=1-color[node];
                    q.push(v);
                }
                else if(color[node]==color[v])return false;
            }
        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>>adj(n+1);
        for(int i =0;i<dislikes.size();i++){
            int u = dislikes[i][0];
            int v = dislikes[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>color(n+1,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1 && !bfs(adj,n,i,color))return false;
        }
        return true;
    }
};