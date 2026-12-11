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
    int ans = INT_MIN;
    int maxhelper(TreeNode* root){
        if(root ==  nullptr)
        return 0;

        int lh = maxhelper(root->left);
        int rh = maxhelper(root->right);

        int left  =  max(0, lh);
        int right = max(0, rh);

        int currsum = root->val + left+ right;

        ans  = max(ans, currsum);
        return root->val + max(left, right);

    }
    int maxPathSum(TreeNode* root) {
       maxhelper(root);
       return ans;
    }
};