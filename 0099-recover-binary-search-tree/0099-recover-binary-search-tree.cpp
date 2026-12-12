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
    void inorder(TreeNode* root, TreeNode* &first, TreeNode* &second, TreeNode* &last) {
        if (root == NULL) return;

        inorder(root->left, first, second, last);

        if (root->val < last->val) {
            if (!first) first = last;
            second = root;
        }

        last = root;

        inorder(root->right, first, second, last);
    }
    void recoverTree(TreeNode* root) {
        TreeNode* first = NULL;
        TreeNode* second = NULL;
        TreeNode* last = new TreeNode(INT_MIN);

        inorder(root, first, second, last);

        swap(first->val, second->val);
    }
};