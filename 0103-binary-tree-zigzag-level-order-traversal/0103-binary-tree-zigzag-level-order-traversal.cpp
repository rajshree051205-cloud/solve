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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<TreeNode*>q;
        vector<vector<int>> ans;
        if(root==nullptr){
            return ans;
        }
        q.push(root);
         bool lefttoright=true;
        while(!q.empty()){
            vector<int>level;
            int n=q.size();
           
            for(int i=0; i <n; i++){
                TreeNode* node=q.front();
                q.pop();
              
                if(lefttoright==true){
                      level.push_back(node->val);
                }
                else{
                    level.insert(level.begin(), node->val);
                }

                if (node->left != nullptr) {
                    q.push(node->left);
                }

                if (node->right != nullptr) {
                    q.push(node->right);
                }
            }
              ans.push_back(level);

            lefttoright = !lefttoright;
        }
        return ans;
    }
};