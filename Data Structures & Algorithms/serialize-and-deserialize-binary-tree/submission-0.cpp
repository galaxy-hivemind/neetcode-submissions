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


class Codec {
public:

    void preorder(TreeNode* root, string &ans) {
        if (!root) {
            ans += "*,";
            return;
        }

        ans += to_string(root->val) + ',';

        preorder(root->left, ans);
        preorder(root->right, ans);
    }

    string serialize(TreeNode* root) {
        string ans;
        preorder(root, ans);
        return ans;
    }

    TreeNode* build(vector<string>& nodes, int &i) {
        if (nodes[i] == "*") {
            i++;
            return nullptr;
        }

        TreeNode* root = new TreeNode(stoi(nodes[i]));
        i++;

        root->left = build(nodes, i);
        root->right = build(nodes, i);

        return root;
    }

    TreeNode* deserialize(string data) {
        vector<string> nodes;
        stringstream ss(data);
        string temp;

        while (getline(ss, temp, ',')) {
            nodes.push_back(temp);
        }

        int i = 0;

        return build(nodes, i);
    }
};

