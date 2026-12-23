class Solution {
    void inorder(TreeNode* root,TreeNode* &prev,bool&flg) {
        if(!root) return;
        if(!flg) return;
        inorder(root->left,prev,flg);
        if(prev!=nullptr) {
            if(prev->val >=root->val) {
                flg=false;
                return;
            }
        }
        prev=root;
        inorder(root->right,prev,flg);
    }
public:
    bool isValidBST(TreeNode* root) {
        TreeNode* prev=nullptr;
        bool flg=true;
        inorder(root,prev,flg);
        return flg;
    }
};
