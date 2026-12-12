class Solution {
    void dfs(TreeNode* root,int &k,int &ans,bool &flg) {
        if(!root) return;
        if(flg) return;

        dfs(root->left,k,ans,flg);
        k--;
        if(k==0) {
            ans=root->val;
            flg=true;
            return;
        }
        dfs(root->right,k,ans,flg);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        int ans=-1;
        bool flg=false;
        int u=k;
        dfs(root,u,ans,flg);
        if(!flg) return -1;
        return ans;
    }
};
