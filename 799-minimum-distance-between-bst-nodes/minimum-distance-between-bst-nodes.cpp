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
        vector<int> vec;
        void helper(TreeNode* root){
            if(root==NULL)return;
            helper(root->left);
            vec.push_back(root->val);
            helper(root->right);
        }
    int minDiffInBST(TreeNode* root) {
        helper(root);
        int min_diff=vec[1]-vec[0];
        for(int i=2;i<vec.size();i++){
            min_diff=min(vec[i]-vec[i-1],min_diff);
        }
        return min_diff;

        
    }
};