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
    TreeNode* helper(TreeNode* root) {
        if (root == nullptr) return nullptr;

        TreeNode* last = helper(root->left);
        TreeNode* f = helper(root->right);
        
        if (last) {
            last->right = root->right;
            root->right = root->left;
        }

        root->left = nullptr;

        if (f == nullptr) {
            if (last == nullptr) return root;
            return last;
        }

        return f;
    }
    void flatten(TreeNode* root) {
        helper(root);
    }
};