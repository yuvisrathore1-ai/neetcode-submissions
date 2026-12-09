class Solution {
    int dfs(TreeNode* root,bool &flg) {
        if(!root) return 0;
        if(flg==false) return 0;
        int lh=dfs(root->left,flg);
        int rh=dfs(root->right,flg);

        if(abs(lh-rh)>1) flg=false;
        return 1+max(lh,rh);
    }
public:
    bool isBalanced(TreeNode* root) {
        bool flg=true;
        dfs(root,flg);
        return flg;
    }
};
