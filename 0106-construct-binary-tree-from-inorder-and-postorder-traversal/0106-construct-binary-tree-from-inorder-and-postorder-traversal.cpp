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
    TreeNode* helper(unordered_map<int, int>& mpp, vector<int>& inorder, vector<int>& postorder, int x, int i, int j) {
        if (i > j) return nullptr;

        TreeNode* root = new TreeNode(postorder[x]);
        int k = mpp[postorder[x]];

        root->right = helper(mpp, inorder, postorder, x - 1, k + 1, j);
        root->left = helper(mpp, inorder, postorder, x + k - j - 1, i, k - 1);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < inorder.size(); i++) {
            mpp[inorder[i]] = i;
        }
        return helper(mpp, inorder, postorder, postorder.size() - 1, 0, postorder.size() - 1);
    }
};