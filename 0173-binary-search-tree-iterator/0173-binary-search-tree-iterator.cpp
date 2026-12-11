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
class BSTIterator {
    stack<TreeNode*> st;

public:
    BSTIterator(TreeNode* root) {
        st.push(root);
        while (root->left) {
            root = root->left;
            st.push(root);
        }
    }
    
    int next() {
        TreeNode* node = st.top();
        st.pop();

        if (node->right) {
            TreeNode* curr = node->right;
            st.push(curr);
            while (curr->left) {
                curr = curr->left;
                st.push(curr);
            }
        }

        return node->val;
    }
    
    bool hasNext() {
        return st.empty() == false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */