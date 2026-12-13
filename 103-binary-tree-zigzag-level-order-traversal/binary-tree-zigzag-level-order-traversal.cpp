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
        vector<vector<int>> ans;

        if(root == nullptr)
            return ans;

        queue<TreeNode*> q;
        q.push(root);

        bool flag = true;

        while(!q.empty()){
            int n = q.size();
            vector<int> level(n);
            for(int i = 0; i < n; i++){
                TreeNode* curr = q.front();
                q.pop();

               if(flag == true){
                level[i] = curr->val;
               }
               else{
                level[n - 1  - i] = curr->val;
               }
                if(curr->left != nullptr)
                    q.push(curr->left);

                if(curr->right != nullptr)
                    q.push(curr->right);
            }
            ans.push_back(level);
            flag = !flag;
        }
        return ans;
    }
};