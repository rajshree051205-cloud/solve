class Solution {
public:

    void solve(TreeNode* root, int targetSum, int sum,
               vector<int>& currpath,
               vector<vector<int>>& ans) {

        if(root == nullptr) {
            return;
        }

        sum += root->val;
        currpath.push_back(root->val);

        if(root->left == nullptr &&
           root->right == nullptr &&
           sum == targetSum) {

            ans.push_back(currpath);
        }

        solve(root->left, targetSum, sum, currpath, ans);
        solve(root->right, targetSum, sum, currpath, ans);

        currpath.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        vector<vector<int>> ans;
        vector<int> currpath;

        solve(root, targetSum, 0, currpath, ans);

        return ans;
    }
};