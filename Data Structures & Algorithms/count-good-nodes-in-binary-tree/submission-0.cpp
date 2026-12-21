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

    void algorithm(TreeNode* root, int maxi, int &ans){
        if(!root) return;

        if(root -> val >= maxi){
            maxi = root -> val;
            ans++;
        }

        algorithm(root -> left, maxi, ans);
        algorithm(root -> right, maxi, ans);
    }

    int goodNodes(TreeNode* root) {
        int maxi = INT_MIN;
        int ans = 0;

        algorithm(root, maxi, ans);

        return ans;
    }
};
