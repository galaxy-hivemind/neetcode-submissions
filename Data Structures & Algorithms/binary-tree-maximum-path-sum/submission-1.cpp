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

    int algorithm(TreeNode* root, int &ans){
        if(!root) return 0;

        int left = algorithm(root -> left, ans);
        int right = algorithm(root -> right, ans);

        ans = max(ans, max(root -> val + left + right, max(root -> val, max(root -> val + left, root -> val + right))));
        return max(root -> val, max(root -> val + left, root -> val + right));
    }

    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;

        algorithm(root, ans);

        return ans;
    }
};
