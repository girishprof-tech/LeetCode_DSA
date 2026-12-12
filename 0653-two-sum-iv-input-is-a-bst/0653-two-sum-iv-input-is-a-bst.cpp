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
    stack<TreeNode*> front;
    stack<TreeNode*> back;

public:
    BSTIterator(TreeNode* root) {
        TreeNode* curr = root;
        while (curr) {
            front.push(curr);
            curr = curr->left;
        }

        curr = root;
        while (curr) {
            back.push(curr);
            curr = curr->right;
        }
    }

    int left() {
        return front.top()->val;
    }

    int right() {
        return back.top()->val;
    }

    int next() {
        TreeNode* node = front.top();
        front.pop();

        if (node->right) {
            TreeNode* temp = node->right;
            while (temp) {
                front.push(temp);
                temp = temp->left;
            }
        }
        
        return node->val;
    }

    int before() {
        TreeNode* node = back.top();
        back.pop();

        if (node->left) {
            TreeNode* temp = node->left;
            while (temp) {
                back.push(temp);
                temp = temp->right;
            }
        }

        return node->val;
    }

    bool hasNext() {
        return !front.empty();
    }

    bool hasBefore() {
        return !back.empty();
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        BSTIterator it(root);

        while (it.left() < it.right()) {
            if (it.left() + it.right() < k) {
                it.next();
            }
            else if (it.left() + it.right() > k) {
                it.before();
            }
            else {
                return true;
            }
        }

        return false;
    }
};