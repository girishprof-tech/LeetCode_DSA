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
    void inorder(TreeNode* root, vector<TreeNode*>& arr) {
        if (root == NULL) return;

        inorder(root->left, arr);
        arr.push_back(root);
        inorder(root->right, arr);
    }
    void recoverTree(TreeNode* root) {
        vector<TreeNode*> arr;
        inorder(root, arr);
        int n = arr.size();

        TreeNode* first = nullptr;
        TreeNode* second = nullptr;

        for (int i = 0; i < n; i++) {
            if (i == 0) {
                if (arr[i]->val > arr[i + 1]->val) first = arr[i];
            }
            else if (i == n - 1) {
                if (arr[i]->val < arr[i - 1]->val) second = arr[i];
            }
            else {
                int a = arr[i - 1]->val;
                int b = arr[i]->val;
                int c = arr[i + 1]->val;

                if (!first && a < b && c < b) first = arr[i];
                if (b < a && b < c) second = arr[i];
            }
        }

        swap(first->val, second->val);
    }
};