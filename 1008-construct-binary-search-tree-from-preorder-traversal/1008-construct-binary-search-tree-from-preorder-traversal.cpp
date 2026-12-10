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
    TreeNode* helper(vector<int>& preorder, long long mini, long long maxi) {
        if (ind >= preorder.size()) return nullptr;
        if (preorder[ind] >= maxi || preorder[ind] <= mini) return nullptr;

        TreeNode* node = new TreeNode(preorder[ind]);
        ind++;

        node->left = helper(preorder, mini, preorder[ind-1]);
        node->right = helper(preorder, preorder[ind-1], maxi);

        return node;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return helper(preorder, INT_MIN - 1LL, INT_MAX + 1LL);
    }
};