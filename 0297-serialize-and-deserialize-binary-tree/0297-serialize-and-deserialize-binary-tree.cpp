/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (!root) return "";
        string ans = "";

		queue<TreeNode*> q;
		q.push(root);
        ans += to_string(root->val) + ' ';

		while (!q.empty()) {
			int n = q.size();

			for (int i = 0; i < n; i++) {
				TreeNode* node = q.front();
				q.pop();
	
				if (node->left) {
					q.push(node->left);
                    ans += to_string(node->left->val) + ' ';
				}
                else {
                    ans += "n ";
                }

				if (node->right) {
					q.push(node->right);
                    ans += to_string(node->right->val) + ' ';
				}
                else {
                    ans += "n ";
                }
			}
		}

        for (int i = ans.size() - 1; i >= 0; i--) {
            if (ans.back() == 'n' || ans.back() == ' ') ans.pop_back();
            else break;
        }
		return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data == "") return nullptr;

        int i = 0;
        string temp = "";
		while (i < data.size() && data[i] != ' ') {
			temp += data[i];
			i++;
		}
        i++;

		TreeNode* root = new TreeNode(stoi(temp));
        queue<TreeNode*> q;
        q.push(root);

		for (i; i < data.size(); i++) {
            TreeNode* curr = q.front();
            q.pop();

			string left = "";
			string right = "";

			while (i < data.size() && data[i] != ' ') {
				left += data[i];
				i++;
			}
			i++;
			while (i < data.size() && data[i] != ' ') {
				right += data[i];
				i++;
			}

			if (left == "n") {
				curr->left = nullptr;
			}
			else {
				curr->left = new TreeNode(stoi(left));
                q.push(curr->left);
			}
			
			if (right == "n") {
				curr->right = nullptr;
			}
			else if (right != "") {
				curr->right = new TreeNode(stoi(right));
                q.push(curr->right);
			}
		}

		return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));