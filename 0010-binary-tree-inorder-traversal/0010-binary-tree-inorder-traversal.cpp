class Solution {
public:          // MORRIS TRAVERSAL
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> in;
        TreeNode *curr = root;
        while(curr){
            if(curr->left){
                TreeNode *pred = curr->left;
                while(pred->right && pred->right != curr){
                    pred = pred->right;
                }
                if(!pred->right){                   // link
                    pred->right = curr;
                    curr = curr->left;
                }
                else{                               // unlink
                    pred->right = nullptr;
                    in.push_back(curr->val);
                    curr = curr->right;
                }
            }
            else{
                in.push_back(curr->val);
                curr = curr->right;
            }
        }

        return in;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna