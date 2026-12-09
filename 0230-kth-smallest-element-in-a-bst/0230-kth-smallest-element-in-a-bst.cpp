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
    int nodes(TreeNode* root) {
        if (root == NULL) return 0;
        return 1 + nodes(root->left) + nodes(root->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        if (root == NULL) return -1;

        int cnt = 1 + nodes(root->left);

        if (cnt == k) {
            return root->val;
        }
        else if (cnt > k) {
            return kthSmallest(root->left, k);
        }
        
        return kthSmallest(root->right, k - cnt);
    }
};