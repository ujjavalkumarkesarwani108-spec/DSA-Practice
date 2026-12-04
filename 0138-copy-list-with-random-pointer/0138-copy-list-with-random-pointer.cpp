/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node *dummy = new Node(108);
        Node *td = dummy;
        Node *temp = head;

        while(temp){
            Node *newNode = new Node(temp->val);
            td->next = newNode;
            temp = temp->next;
            td = td->next;
        }
        
        Node *duplicate = dummy->next;
        
        // map filling
        unordered_map<Node*,Node*> mp;      // < original, duplicate >

        temp = head;
        td = duplicate;
        while(temp){
            mp[temp] = td;
            temp = temp->next;
            td = td->next;
        }

        // connecting random pointers



        for(auto [orig,dup] : mp){
            if(orig->random != nullptr){
                dup->random = mp[orig->random];
            }
            else dup->random = nullptr;
        }

        //              OR

        // adding null to map for null randoms

        // mp[nullptr] = nullptr;

        // for(auto [orig,dup] : mp){
        //     if(dup) dup->random = mp[orig->random];
        // }

        return duplicate;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna