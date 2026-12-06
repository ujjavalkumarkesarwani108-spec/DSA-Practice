class Solution {
public:
    void inorderMORRIS(TreeNode *root,vector<int>& in){
        TreeNode *curr = root;
        while(curr){
            if(curr->left){
                TreeNode *pred = curr->left;
                while(pred->right && pred->right != curr){
                    pred = pred->right;
                }

                if(pred->right == nullptr){
                    pred->right = curr;
                    curr = curr->left;
                }
                else{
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
    }

    void recover(TreeNode *root,vector<int>& nodes,int& i){
        TreeNode *curr = root;
        while(curr){
            if(curr->left){
                TreeNode *pred = curr->left;
                while(pred->right && pred->right != curr){
                    pred = pred->right;
                }

                if(pred->right == nullptr){
                    pred->right = curr;
                    curr = curr->left;
                }
                else{
                    pred->right = nullptr;
                    curr->val = nodes[i++];
                    curr = curr->right;
                }
            }
            else{
                curr->val = nodes[i++];
                curr = curr->right;
            }
        }
    }

    void recoverTree(TreeNode* root) {
        // find all nodes(val) by any dfs or bfs
        vector<int> nodes;
        inorderMORRIS(root,nodes);
        
        // sort nodes vector
        sort(nodes.begin(),nodes.end());

        // replace values according to inorder (sorted)
        int i=0;
        recover(root,nodes,i);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna