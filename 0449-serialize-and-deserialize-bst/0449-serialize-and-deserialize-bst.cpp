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
    string s;

    void preorder(TreeNode* root) {
        if (root == NULL) {
            return;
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

    TreeNode* build(vector<int>& v, int& idx, int bound) {
        if (idx == v.size() || v[idx] > bound) {
            return NULL;
        }

        TreeNode* root = new TreeNode(v[idx]);
        idx++;
        root->left = build(v, idx, root->val);
        root->right = build(v, idx, bound);
        return root;
    }

    TreeNode* deserialize(string data) {
        vector<int> v;
        stringstream ss(data);
        string num;
        while (getline(ss, num,',')) {
            v.push_back(stoi(num));
        }
        int idx = 0;
        return build(v, idx, INT_MAX);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;