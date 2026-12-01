class Solution {
public:
    void flatten(TreeNode* root) {
        if(!root) return;

        //  MORRIS TRAVERSAL (SOME DIFFERENT)
        TreeNode *curr = root;
        while(curr){
            if(curr->left){
                // save the right
                TreeNode *r = curr->right;
                curr->right = curr->left;

                // pred
                TreeNode *pred = curr->left;
                while(pred->right){
                    pred = pred->right;
                }

                // link
                pred->right = r;

                // go left
                curr = curr->left;
            }
            else curr = curr->right;
        }

        // make left's null
        TreeNode *temp = root;
        while(temp->right){
            temp->left = nullptr;
            temp = temp->right;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna