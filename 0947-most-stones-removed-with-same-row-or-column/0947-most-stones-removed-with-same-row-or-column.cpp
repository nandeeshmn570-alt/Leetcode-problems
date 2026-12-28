class Solution {
public:
    void dfs(int node, vector<vector<int>>& stones, vector<bool>& vis) {
        vis[node] = true;

        for (int i = 0; i < stones.size(); i++) {
            if (!vis[i]) {
                if (stones[node][0] == stones[i][0] ||
                    stones[node][1] == stones[i][1]) {
                    dfs(i, stones, vis);
                }
            }
        }
    }
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int components = 0;
        vector<bool> vis(n, false);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                components++;
                dfs(i, stones, vis);
            }
        }
        return n - components;
    }
};