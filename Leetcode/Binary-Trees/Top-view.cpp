class Solution {
public:
    vector<int> topView(TreeNode* root) {
        map<int,int> mp;
        queue<pair<TreeNode*,int>> q;
        vector<int> ans;

        if(!root) return ans;

        q.push({root, 0});

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            TreeNode* node = it.first;
            int line = it.second;

            if(mp.find(line) == mp.end()){
                mp[line] = node->data;
            }

            if(node->left){
                q.push({node->left, line-1});
            }

            if(node->right){
                q.push({node->right, line+1});
            }
        }

        for(auto it : mp){
            ans.push_back(it.second);
        }

        return ans;
    }
};