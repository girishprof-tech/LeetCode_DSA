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
    bool reverse = false;

public:
    BSTIterator(TreeNode* root, bool rev) {
        reverse = rev;
        pushAll(root);
    }

    void pushAll(TreeNode* root) {
        while (root) {
            st.push(root);
            if (reverse) root = root->right;
            else root = root->left;
        }
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();

        if (!reverse) {
            pushAll(node->right);
        }
        else {
            pushAll(node->left);
        }
        
        return node->val;
    }

    bool hasNext() {
        return !st.empty();
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int i = l.next();
        int j = r.next();

        while (i < j) {
            if (i + j > k) j = r.next();
            else if (i + j < k) i = l.next();
            else return true;
        }

        return false;
    }
};