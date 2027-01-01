class Solution {
public:
    class DSU {
    public:
        int n;
        vector<int> par, rank;
        DSU(int n) {
            this->n = n;
            for (int i = 0; i < n; i++) {
                par.push_back(i);
                rank.push_back(0);
            }
        }
        int find(int x) {
            if (par[x] == x)
                return x;
            return par[x] = find(par[x]);
        }
        bool unionByrank(int u, int v) {
            int parU = find(u);
            int parV = find(v);

            if (parU == parV)
                return false;

            if (rank[parU] == rank[parV]) {
                par[parV] = parU;
                rank[parU]++;
            } else if (rank[parU] > rank[parV]) {
                par[parV] = parU;
            } else {
                par[parU] = parV;
            }
            return true;
        }
    };

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        DSU dsu(n + 1);

        for (auto& e : edges) {
            if (!dsu.unionByrank(e[0], e[1])) {
                return {e[0], e[1]};
            }
        }
        return {};
    }
};