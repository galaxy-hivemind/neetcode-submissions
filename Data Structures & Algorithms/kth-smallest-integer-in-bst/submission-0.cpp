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

    void algorithm(TreeNode* root, int &counter, int k, int &ans){
        if(!root || counter == k) return;

        algorithm(root -> left, counter, k, ans);
        counter++;
        if(counter == k) ans = root -> val;
        algorithm(root -> right, counter, k, ans);
    }

    int kthSmallest(TreeNode* root, int k) {
        int counter = 0;
        int ans = root -> val;
        algorithm(root, counter, k, ans);
        return ans;
    }
};
