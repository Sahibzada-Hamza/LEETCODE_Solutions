/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==p || root==q)return root;
        if(root==NULL) return NULL;
        TreeNode* left_r=lowestCommonAncestor(root->left,p,q);
        TreeNode* right_r=lowestCommonAncestor(root->right,p,q);
        if(left_r==NULL && right_r==NULL)return NULL;
        if(left_r!=NULL && right_r!=NULL)return root;
        else if(left_r==NULL) return right_r;
        else return left_r;

        
    }
};