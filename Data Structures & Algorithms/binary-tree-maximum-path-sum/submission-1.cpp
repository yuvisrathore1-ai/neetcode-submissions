class Solution {
    int dfs(TreeNode* root,int &maxSum) {
        if(!root) return 0;
        int lSum=max(0,dfs(root->left,maxSum));
        int rSum=max(0,dfs(root->right,maxSum));
        maxSum=max(maxSum,lSum+rSum+root->val);

        return root->val+max(lSum,rSum);
    }
public:
    int maxPathSum(TreeNode* root) {
        int maxSum=INT_MIN;
        int x=dfs(root,maxSum);
        return maxSum;
    }
};
