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
    void helper(TreeNode* root, int remaining,vector<int>  &sums,vector<vector<int>> &ans){
        if(root==NULL) return;
        sums.push_back(root->val);
        remaining-=(root->val);
        if(root->left==NULL && root->right==NULL){
        if(remaining==0){
            ans.push_back(sums);
        }
        }  
        else{
            helper(root->left,remaining,sums,ans);
            helper(root->right,remaining,sums,ans);
        }
        sums.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> sums;
        helper(root,targetSum,sums,ans);
        return ans;
        
    }
};