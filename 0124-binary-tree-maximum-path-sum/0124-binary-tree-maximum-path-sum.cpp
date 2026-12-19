
class Solution {
public:

    int solve(TreeNode* root, int &ans) {

        // Base condition
        if(root == nullptr) {
            return 0;
        }

        // Calculate left and right maximum path sums
        int left = solve(root->left, ans);
        int right = solve(root->right, ans);

        // Ignore negative contributions individually
        left = max(0, left);
        right = max(0, right);

        // Maximum path passing through current node
        int sum = root->val + left + right;

        // Update global maximum
        ans = max(ans, sum);

        // Return only one branch to the parent
        return root->val + max(left, right);
    }

    int maxPathSum(TreeNode* root) {

        int ans = INT_MIN;

        solve(root, ans);

        return ans;
    }
};
