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
void inorder(vector<int>& order, TreeNode* root) {
    if (root == NULL) return;

    inorder(order, root->left);
    order.push_back(root->val);
    inorder(order, root->right);
}

class BSTIterator {
    int i;
    vector<int> order;
public:
    BSTIterator(TreeNode* root) {
        i = -1;
        inorder(order, root);
    }
    
    int next() {
        i++;
        return order[i];
    }
    
    bool hasNext() {
        if (i + 1 < order.size()) return true;
        return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */