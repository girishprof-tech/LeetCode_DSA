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
        if (i > j) return nullptr;
        TreeNode* root = new TreeNode(preorder[x]);

        int k = i;
        while (inorder[k] != root->val) k++;

        root->left = helper(preorder, inorder, x + 1, i, k - 1);
        root->right = helper(preorder, inorder, x + k - i + 1, k + 1, j);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return helper(preorder, inorder, 0, 0, preorder.size() - 1);
    }
};