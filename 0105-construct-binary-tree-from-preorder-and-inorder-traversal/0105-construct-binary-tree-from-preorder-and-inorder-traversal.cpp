/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* helper(vector<int>& preorder, vector<int>& inorder, int x, int i, int j) {
        if (i > j || x >= preorder.size()) return nullptr;
        TreeNode* root = new TreeNode(preorder[x]);

        int k = i;
        while (inorder[k] != root->val) k++;

        root->left = helper(preorder, inorder, x + 1, i, k - 1);
        root->right = helper(preorder, inorder, x + k - i + 1, k + 1, j);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root = new TreeNode(preorder[0]);

        int i = 0;
        while (inorder[i] != root->val) i++;

        root->left = helper(preorder, inorder, 1, 0, i - 1);
        root->right = helper(preorder, inorder, i + 1, i + 1, preorder.size() - 1);

        return root;
    }
};