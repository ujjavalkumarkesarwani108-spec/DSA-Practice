class Solution {
public:
    void inorder(TreeNode *root, vector<int>& in){
        if(!root) return;

        inorder(root->left,in);
        in.push_back(root->val);
        inorder(root->right,in);
    }

    TreeNode *buildTree(vector<int>& in, int lo, int hi){
        if(lo > hi) return nullptr;

        int mid = lo + (hi-lo)/2;
        TreeNode *root = new TreeNode(in[mid]);

        root->left = buildTree(in,lo,mid-1);
        root->right = buildTree(in,mid+1,hi);

        return root;
    }
    
    TreeNode* balanceBST(TreeNode* root) {
        vector<int> in;
        inorder(root,in);

        int n = in.size();
        return buildTree(in,0,n-1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna