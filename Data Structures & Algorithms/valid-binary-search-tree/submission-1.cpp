class Solution {
public:
    bool algorithm(TreeNode* root, long long maxi, long long mini) {
        if(!root) return true;

        if(root->val <= mini || root->val >= maxi) {
            return false;
        }

        bool left = algorithm(root->left, root->val, mini);
        bool right = algorithm(root->right, maxi, root->val);

        return left && right;
    }

    bool isValidBST(TreeNode* root) {
        long long maxi = LLONG_MAX;
        long long mini = LLONG_MIN;

        return algorithm(root, maxi, mini);
    }
};