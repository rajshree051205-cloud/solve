
class Solution {
public:
    vector<string> ans;

    void solve(TreeNode* root, string path) {

        if(root == nullptr) {
            return;
        }

        // Add current node to path
        if(path == "") {
            path = to_string(root->val);
        }
        else {
            path += "->" + to_string(root->val);
        }

        // Check if current node is a leaf
        if(root->left == nullptr && root->right == nullptr) {
            ans.push_back(path);
            return;
        }

        // Visit left subtree
        solve(root->left, path);

        // Visit right subtree
        solve(root->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {

        solve(root, "");

        return ans;
    }
};
