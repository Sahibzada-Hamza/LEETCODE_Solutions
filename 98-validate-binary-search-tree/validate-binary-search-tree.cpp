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
    vector<int> vals;
    void helper(TreeNode*root){
        if (root==NULL) return;
        helper(root->left);
        vals.push_back(root->val);
        helper(root->right);
    }
    bool isValidBST(TreeNode* root) {
        helper(root);
        for(int i=0;i<vals.size()-1;i++){
            if(vals[i]>=vals[i+1])return false;
            
        }
        return true;

        
    }
};
//if(root==NULL) return 1;
        // int data=root->val;
        // int right_val=data+1;
        // int left_val=data-1;
        // if(root->right!=NULL)
        // right_val=root->right->val;
        // if(root->left!=NULL)
        // left_val=root->left->val;
        // return (data<right_val)&&(data>left_val)&&isValidBST(root->left)&&isValidBST(root->right);