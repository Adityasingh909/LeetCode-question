class Solution {
public:
    bool bfs(vector<vector<int>>& graph,int u,int n){
   vector<int>color(n,-1);
        queue<int>q;
        q.push(u);
        color[u]=0;
        while(!q.empty()){
            int curr= q.front();
            q.pop();
            for(int v:graph[curr]){
                if(color[v]==-1){
                    color[v]= 1- color[curr];
                    q.push(v);
                }
                else if(color[curr]==color[v])return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n =graph.size();

        for(int i=0;i<n;i++){
            if(!bfs(graph,i,n))return false;
        }
        
     return true;
    }
};