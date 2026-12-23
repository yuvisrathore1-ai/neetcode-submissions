class Solution {
    TreeNode* builder(vector<int>&pre,vector<int>&in,unordered_map<int,int>&mpp,int preStart,int preEnd,int inStart,int inEnd) {
        if(preStart>preEnd || inStart>inEnd) return nullptr;

        TreeNode* root= new TreeNode(pre[preStart]);

        int inIdx=mpp[pre[preStart]];
        int numsLeft=inIdx-inStart;

        root->left=builder(pre,in,mpp,preStart+1,preStart+numsLeft,inStart,inIdx-1);
        root->right=builder(pre,in,mpp,preStart+numsLeft+1,preEnd,inIdx+1,inEnd);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++) {
            mpp[inorder[i]]=i;
        }
        TreeNode* root=builder(preorder,inorder,mpp,0,n-1,0,n-1);
        return root;
    }
};
