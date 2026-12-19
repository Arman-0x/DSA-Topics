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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>result;
        if(root==NULL)return result;

        queue<pair<TreeNode*, int>>q;//root , level
        q.push({root,0});
        int level = 0;
        while(!q.empty()){

            int size = q.size();
            for(int i=0;i<size;i++){

                TreeNode* node = q.front().first;
                level = q.front().second;
                q.pop();

                if(level==result.size()){
                result.push_back(node->val);
                }
                if(node->right){
                q.push({node->right, level+1});
                }
                if(node->left){
                q.push({node->left, level+1});
                }
                
            }
           // result.push_back(level);
        }

        return result;
    }
};