class Solution {
public:
    void find(TreeNode *root,int &k,int& ans){
        if(!root || k<0) return;

        find(root->left,k,ans);
        
        k--;
        if(k==0){
            ans = root->val;
            return;
        }

        find(root->right,k,ans);
    }
    int kthSmallest(TreeNode* root, int k) {
        int ans = 0;
        find(root,k,ans);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna