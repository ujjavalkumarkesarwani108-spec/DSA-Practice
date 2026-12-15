/* Binary Tree Node Structure
class Node {
    public:
        int data;
        Node* left;
        Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> in;
    void inorderMorris(Node *root){
        Node *curr = root;
        while(curr){
            if(curr->left){
                Node *pred = curr->left;
                while(pred->right && pred->right != curr){
                    pred = pred->right;
                }
                
                if(pred->right == nullptr){
                    pred->right = curr;
                    curr = curr->left;
                }
                else{
                    pred->right = nullptr;
                    in.push_back(curr->data);
                    curr = curr->right;
                }
            }
            else{
                in.push_back(curr->data);
                curr = curr->right;
            }
        }
    }
    
    void postorder(Node *root,int &i){
        if(!root) return;
        postorder(root->left,i);
        postorder(root->right,i);
        root->data = in[i++];
    }
    
    void convertToMaxHeap(Node* root) {
        inorderMorris(root);
        int i = 0;
        postorder(root,i);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna