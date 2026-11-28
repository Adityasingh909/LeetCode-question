class Solution {
public:
    void dfs(int node,vector<vector<int>>&adj,vector<int>&vis,long long &size){
        vis[node] = 1;
        size++;

        for (int ne : adj[node]){
            if (!vis[ne]){
                dfs(ne,adj,vis,size);
            }
        }
    }

    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<long long> components;
        vector<int> vis(n,0);

        for (int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int i=0;i<n;i++){
            if (!vis[i]){
                long long size = 0;
                dfs(i,adj,vis,size);

                components.push_back(size);
            }
        }

        long long ans = 0;

        long long remaining = n;

        for (int i = 0; i < components.size(); i++) {
            remaining -= components[i];
            ans += components[i] * remaining;
        }

        return ans;
    }
};