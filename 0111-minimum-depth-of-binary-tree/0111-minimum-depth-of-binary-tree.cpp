class Solution {
public:
    int minDepth(TreeNode* root) {
        if(!root) return 0;
        
        int left = minDepth(root->left);
        int right = minDepth(root->right);

        if(!left && right) return 1 + right;
        else if(left && !right) return 1 + left;
        else return 1 + min(left,right);
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna