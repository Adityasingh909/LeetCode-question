class Solution {
public:
    void dfs(int u, vector<vector<int>>& adj, vector<bool>& visited) {
        visited[u] = 1;

        for (int v : adj[u]) {
            if (!visited[v]) {
                dfs(v, adj, visited);
            }
        }
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        int E = connections.size();
        if (E < n - 1) return -1;
        vector<vector<int>> adj(n);
        for (auto &edge : connections) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> visited(n, 0);
        int c = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                c++;
                dfs(i, adj, visited);
            }
        }

        return c - 1;
    }
};