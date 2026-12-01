class Solution {
public:
    void preorder(TreeNode *root,vector<TreeNode*>& v){
        if(!root) return;
        v.push_back(root);
        preorder(root->left,v);
        preorder(root->right,v);
    }
    void flatten(TreeNode* root) {
        if(!root) return;
        vector<TreeNode*> v;
        preorder(root,v);
        
        TreeNode *temp = root;
        root->left = nullptr;
        for(int i=1;i<v.size();i++){
            temp->right = v[i];
            v[i]->left = nullptr;
            if(temp->right) temp = temp->right;
            else temp->right = nullptr;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna