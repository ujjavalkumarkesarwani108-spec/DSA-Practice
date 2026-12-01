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
        
        for(int i=0;i<v.size()-1;i++){
            v[i]->right = v[i+1];
            v[i]->left = nullptr;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna