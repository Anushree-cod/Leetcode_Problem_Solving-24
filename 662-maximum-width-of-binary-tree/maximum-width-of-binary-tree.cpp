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
    int widthOfBinaryTree(TreeNode* root) {
      if(root == nullptr)
        return 0;

    queue<pair<TreeNode*, long long>> q;
    q.push({root, 0});

    long long maxi = 0;

    while(!q.empty()){
        int n = q.size();
        long long mmin = q.front().second;
        long long  first, last;
        for(int i = 0; i<n; i++){
            long long curr = q.front().second - mmin;

            TreeNode* node = q.front().first;
            q.pop();

            if(i == 0){
                first = curr;
            }

            if(i == n - 1){
                last = curr;
            }
        
        if(node->left != nullptr)
            q.push({node->left, 2* curr + 1});

        if(node -> right != nullptr)
            q.push({node->right, 2*curr + 2});
        }

        maxi = max(maxi, last - first + 1);
    }
    return (int)maxi;
    }
};