/*
class Node {
   public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool isHeap(Node* root) {
        queue<Node*> q;
        q.push(root);
        bool isSeen = false;
        
        while(!q.empty()){
            auto temp = q.front();
            q.pop();
            
            if(temp == nullptr){
                isSeen = true;
            }
            else{
                if(isSeen) return false;
                
                if(temp->left && temp->data < temp->left->data) return false;
                if(temp->right && temp->data < temp->right->data) return false;
                q.push(temp->left);
                q.push(temp->right);
            }
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna