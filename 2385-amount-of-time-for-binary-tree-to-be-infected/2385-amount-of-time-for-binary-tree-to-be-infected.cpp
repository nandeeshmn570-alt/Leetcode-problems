/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*, vector<TreeNode*>> adj;
    TreeNode* target = NULL;
    void makeGraph(TreeNode * root, int start) {
        if (root == NULL)return;
        if (root->val == start)target = root;
        if (root->left) {
            adj[root].push_back(root->left);
            adj[root->left].push_back(root);
            makeGraph(root->left, start);
        }
        if (root->right) {
            adj[root].push_back(root->right);
            adj[root->right].push_back(root);
            makeGraph(root->right, start);
        }
    }
    int amountOfTime(TreeNode* root, int start) {
        makeGraph(root, start); unordered_set<TreeNode*> vis;
        vis.insert(target);
        queue<TreeNode*> q;
        q.push(target);
        int time = -1;
        while (q.size() > 0) {
            int sz = q.size();time++;
            for (int i = 0; i < sz; i++) {
                TreeNode* curr = q.front();q.pop();
                for (auto v : adj[curr]) {
                    if (!vis.count(v)) {
                        vis.insert(v);
                        q.push(v);
                    }
                }
            }
        }
    
        return time;
    }
};