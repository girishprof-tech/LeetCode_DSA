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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* node = new TreeNode(val);
        if (root == NULL) return node;

        TreeNode* prev = root;
        TreeNode* curr = root;
        while (curr) {
            prev = curr;
            if (val > curr->val) {
                curr = curr->right;

                if (curr == NULL) prev->right = node;
            }
            else {
                curr = curr->left;

                if (curr == NULL) prev->left = node;
            }
        }

        return root;
    }
};