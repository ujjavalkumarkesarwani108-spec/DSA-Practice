class Solution {
public:
    void preorder(TreeNode *root, vector<TreeNode*>& pre){
        if(!root) return;
        stack<TreeNode*> st;
        st.push(root);

        while(!st.empty()){
            auto temp = st.top();
            st.pop();

            pre.push_back(temp);

            if(temp->right) st.push(temp->right);
            if(temp->left) st.push(temp->left);
        }
    }
    void flatten(TreeNode* root) {
        vector<TreeNode*> pre;
        preorder(root,pre);

        int n = pre.size();
        for(int i=0;i<n-1;i++){
            pre[i]->right = pre[i+1];
            pre[i]->left = nullptr;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna