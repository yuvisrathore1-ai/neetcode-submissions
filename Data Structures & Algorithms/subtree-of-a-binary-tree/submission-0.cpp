class Solution {
    void dfs(TreeNode* root,vector<TreeNode*>&node,TreeNode*&sub) {
        if(!root) return;
        if(root->val==sub->val) {
            node.push_back(root);
        }

        dfs(root->left,node,sub);
        dfs(root->right,node,sub);
    }
    bool compare(TreeNode* r1,TreeNode* r2) {
        if(r1==nullptr && r2==nullptr) return true;
        if(!r1 || !r2) return false;

        if(r1->val!=r2->val) return false;

        return compare(r1->left,r2->left) && compare(r1->right,r2->right);
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot==nullptr) return true;
        if(root==nullptr && subRoot!=nullptr) return false;

        vector<TreeNode*>node;
        dfs(root,node,subRoot);
        if(node.size()==0) return false;

        int n=node.size();
        for(int i=0;i<n;i++) {
            if(compare(node[i],subRoot)) return true;
        }
        
        return false;
    }
};
