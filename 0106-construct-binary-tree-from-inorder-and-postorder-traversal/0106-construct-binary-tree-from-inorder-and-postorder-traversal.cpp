class Solution {
public:
    unordered_map<int, int> mp;
    int postIndex;

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int inStart,
                    int inEnd) {

        if (inStart > inEnd) {
            return NULL;
        }

        int rootVal = postorder[postIndex--];

        TreeNode* root = new TreeNode(rootVal);

        int mid = mp[rootVal];

        root->right = solve(inorder, postorder, mid + 1, inEnd);

        root->left = solve(inorder, postorder, inStart, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        postIndex = postorder.size() - 1;

        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return solve(inorder, postorder, 0, inorder.size() - 1);
    }
};