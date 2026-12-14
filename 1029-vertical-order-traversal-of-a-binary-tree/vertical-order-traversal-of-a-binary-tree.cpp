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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;

        if(root == nullptr)
            return ans;
         map<int, map<int, multiset<int>>> mp;
        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root,{0,0}});

        while(!q.empty()){
            
            int n = q.size();
            for(int i = 0; i<n; i++){
            auto p = q.front();
            q.pop();

            TreeNode* curr = p.first;
            int row = p.second.first;
            int col = p.second.second;
        
        mp[col][row].insert(curr->val);

            if(curr->left != nullptr)
               q.push({curr->left, {row + 1, col - 1}});
            if(curr->right != nullptr)
              q.push({curr->right, {row+1, col+1}});
        }

        }

        for(auto it = mp.begin(); it != mp.end(); it++){
            vector<int> level;
        
        for(auto itr = it->second.begin(); itr != it->second.end(); itr++){

            for(auto itr2 = itr->second.begin(); itr2 != itr->second.end(); itr2++ ){
                level.push_back(*itr2);
            }
        }

        ans.push_back(level);

    }
    return ans;
    }
};