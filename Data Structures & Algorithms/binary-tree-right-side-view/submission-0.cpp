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

    void algorithm(TreeNode* root, vector<int> &ans, int level){
        if(!root) return;

        if(ans.size() < level){
            ans.push_back(root -> val);
        }
        level++;
        algorithm(root -> right, ans, level);
        algorithm(root -> left, ans, level);
    }

    vector<int> rightSideView(TreeNode* root) {
        int level = 1;
        vector<int> ans;
        algorithm(root, ans, level);

        return ans;
    }
};
