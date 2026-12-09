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
    void inorder(TreeNode* root, long long& last, bool& ans) {
        if (root == NULL) return;

        inorder(root->left, last, ans);
        if (root->val <= last) ans = false;
        last = root->val;
        if (ans) inorder(root->right, last, ans);
    }
    bool isValidBST(TreeNode* root) {
        TreeNode* curr = root;
        long long last = INT_MIN - 1LL;
        bool ans = true;

        inorder(root, last, ans);

        return ans;
    }
};