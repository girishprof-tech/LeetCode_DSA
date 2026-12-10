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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = new TreeNode(preorder[0]);

        for (int i = 1; i < preorder.size(); i++) {
            TreeNode* node = new TreeNode(preorder[i]);
            TreeNode* curr = root;

            while (true) {
                if (curr->val > node->val) {
                    if (curr->left == NULL) {
                        curr->left = node;
                        break;
                    }
                    else {
                        curr = curr->left;
                    }
                }
                else {
                    if (curr->right == NULL) {
                        curr->right = node;
                        break;
                    }
                    else {
                        curr = curr->right;
                    }
                }
            }
            
        }

        return root;
    }
};