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
    bool helper(unordered_set<int>& st, TreeNode* root, int k) {
        if (root == nullptr) return false;
        
        if (st.find(root->val) != st.end()) return true;
        st.insert(k - root->val);

        if (helper(st, root->left, k)) return true;
        if (helper(st, root->right, k)) return true;

        return false;
    }
    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> st;
        return helper(st, root, k);
    }
};