/* Binary Tree Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    void flatten(Node* root) {
        if(!root) return;
        Node *curr = root;
        while(curr){
            if(curr->left){
                Node *r = curr->right;
                curr->right = curr->left;
                Node *pred = curr->left;
                while(pred->right && pred->right != r){
                    pred = pred->right;
                }
                if(pred->right == nullptr){
                    pred->right = r;
                    curr = curr->left;
                }
            }
            else curr = curr->right;
        }
        
        // fixing all lefts
        Node *temp = root;
        while(temp->right){
            temp->left = nullptr;
            temp = temp->right;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna