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
    int ind = 0;
    TreeNode* helper(vector<int>& preorder, long long maxi) {
        if (ind >= preorder.size()) return nullptr;
        if (preorder[ind] >= maxi) return nullptr;

        TreeNode* node = new TreeNode(preorder[ind]);
        ind++;

        node->left = helper(preorder, preorder[ind-1]);
        node->right = helper(preorder, maxi);

        return node;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return helper(preorder, INT_MAX + 1LL);
    }
};