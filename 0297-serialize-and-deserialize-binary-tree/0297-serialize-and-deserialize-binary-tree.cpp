/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    // Encodes a tree to a single string.
    string s; // Encodes a tree to a single string.
    void preorder(TreeNode* root) {
        if (root == NULL) {
            s += "#,"; return;
        }
        s += to_string(root->val) + ",";
        preorder(root->left);
        preorder(root->right);
    }
    string serialize(TreeNode* root) {
        s = "";
        preorder(root);
        return s;
    }

    // Decodes your encoded data to tree.

    TreeNode* build(vector<string>& v, int& idx) {
        if (v[idx] == "#") {
            idx++;
            return NULL;
        }
        TreeNode* root = new TreeNode(stoi(v[idx]));
        idx++;
        root->left = build(v, idx);
        root->right = build(v, idx);
        return root;
    }
    TreeNode* deserialize(string data) {
        vector<string> v;
        stringstream ss(data);
        string num;
        while (getline(ss, num, ',')) {
            v.push_back((num));
        }
        int idx = 0;
        return build(v, idx);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));