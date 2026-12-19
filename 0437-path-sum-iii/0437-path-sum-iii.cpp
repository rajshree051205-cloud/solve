
class Solution {
public:

    // Counts paths starting from the current node
    int solve(TreeNode* root, int targetSum, long long sum) {

        if(root == nullptr) {
            return 0;
        }

        sum += root->val;

        int count = 0;

        if(sum == targetSum) {
            count++;
        }

        count += solve(root->left, targetSum, sum);
        count += solve(root->right, targetSum, sum);

        return count;
    }

    int pathSum(TreeNode* root, int targetSum) {

        if(root == nullptr) {
            return 0;
        }

        // Count paths starting from the current node
        int count = solve(root, targetSum, 0);

        // Count paths starting from left subtree
        count += pathSum(root->left, targetSum);

        // Count paths starting from right subtree
        count += pathSum(root->right, targetSum);

        return count;
    }
};
