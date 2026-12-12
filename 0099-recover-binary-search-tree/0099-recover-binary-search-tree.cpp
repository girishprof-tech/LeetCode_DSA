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
    void recoverTree(TreeNode* root) {
        TreeNode* first = NULL;
        TreeNode* second = NULL;
        TreeNode* last = new TreeNode(INT_MIN);
        TreeNode* curr = root;

        while (curr) {
            if (curr->left == NULL) {
                if (curr->val < last->val) {
                    if (first == NULL) first = last;
                    second = curr;
                }
                last = curr;
                curr = curr->right;
            }
            else {
                TreeNode* temp = curr->left;
                while (temp->right != NULL && temp->right != curr) temp = temp->right;

                if (temp->right == NULL) {
                    temp->right = curr;
                    curr = curr->left;
                }
                else {
                    temp->right = NULL;
                    if (curr->val < last->val) {
                        if (first == NULL) first = last;
                        second = curr;
                    }
                    last = curr;
                    curr = curr->right;
                }
            }
        }

        swap(first->val, second->val);
    }
};