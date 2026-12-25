class Solution {
public:
    void recoverTree(TreeNode* root) {
        TreeNode *fir = nullptr;
        TreeNode *sec = nullptr;

        TreeNode *prev = nullptr;
        TreeNode *curr = root;

        while(curr){
            if(curr->left){
                TreeNode *pred = curr->left;
                while(pred->right && pred->right != curr){
                    pred = pred->right;
                }

                // link
                if(pred->right == nullptr){
                    pred->right = curr;
                    curr = curr->left;
                }

                // unlink
                else{
                    pred->right = nullptr;

                    // work
                    if(prev && prev->val > curr->val){
                        if(fir == nullptr) fir = prev;
                        sec = curr;
                    }
                    prev = curr;

                    curr = curr->right;
                }
            }
            else{
                // work
                if(prev && prev->val > curr->val){
                    if(fir == nullptr) fir = prev;
                    sec = curr;
                }
                prev = curr;
             
                curr = curr->right;
            }
        }

        // swap swapped node to recover
        swap(fir->val,sec->val);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna