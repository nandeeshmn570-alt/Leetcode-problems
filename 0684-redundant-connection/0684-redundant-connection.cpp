class Solution {
public:
    bool isCycle(int u, int target, vector<int>& vis, vector<int>adj[]) {
        vis[u] = true;
        if (u == target)
            return true;
        for (int v : adj[u]) {
            if (!vis[v]) {
                if (isCycle(v, target, vis, adj)) {
                    return true;
                }
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> adj[n + 1];
        for (int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            vector<int> vis(n + 1, false);
            if (isCycle(u, v, vis, adj)) {
                return {u, v};
            }
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return {};
    }
};