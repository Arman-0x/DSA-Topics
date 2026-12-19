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
    bool solve(TreeNode* node1, TreeNode* node2){
        if(node1==NULL || node2==NULL){//any one node null return false, then return if both null true
            return node1==node2;
        }
        if(node1->val!=node2->val){//any node val differ then false
            return false;
        }
        return solve(node1->left,node2->right) && solve(node1->right,node2->left);//solve left and right subtree 
    }
    bool isSymmetric(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        //traversing both left and right simultaneously 
        return solve(root->left, root->right);
    }
};