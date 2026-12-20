class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == NULL) return NULL;

        TreeNode* leftTree = invertTree(root->right);
        TreeNode* rightTree = invertTree(root->left);

        root->left = leftTree;
        root->right = rightTree;

        return root;
    }
};
