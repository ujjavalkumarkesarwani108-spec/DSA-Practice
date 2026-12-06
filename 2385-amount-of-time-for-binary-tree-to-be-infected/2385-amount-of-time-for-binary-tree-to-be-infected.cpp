class Solution {
public:
    TreeNode *find(TreeNode *root,int tgt){
        if(!root) return nullptr;

        if(root->val == tgt) return root;

        TreeNode *leftSearch = find(root->left,tgt);
        if(leftSearch != nullptr){
            return leftSearch;
        }

        return find(root->right,tgt);
    }

    void fillmap(TreeNode *root,unordered_map<TreeNode*,TreeNode*>& parent){
        if(!root) return;

        if(root->left) parent[root->left] = root;
        if(root->right) parent[root->right] = root;

        fillmap(root->left,parent);
        fillmap(root->right,parent);
    }

    int amountOfTime(TreeNode* root, int start) {
        // step - 1 FIND START NODE
        TreeNode *first = find(root,start);

        // step - 2 MAKE PARENT CHILD MAP
        unordered_map<TreeNode*,TreeNode*> parent;
        fillmap(root,parent);

        // step - 3 MAKE SET isInfected (isVisited)
        unordered_set<TreeNode*> s;
        s.insert(first);

        // step - 4 MAKE QUEUE PAIR < NODE, LEVEL > FOR BFS
        queue<pair<TreeNode*,int>> q;
        q.push({first,0});

        int maxLevel = 0;
        while(!q.empty()){
            auto [temp,level] = q.front();
            q.pop();

            maxLevel = max(maxLevel,level);     // work
            
            // left
            if(temp->left){
                if(s.find(temp->left) == s.end()){      // if not infected
                    s.insert(temp->left);
                    q.push({temp->left,level+1});
                }
            }

            // right
            if(temp->right){
                if(s.find(temp->right) == s.end()){
                    s.insert(temp->right);
                    q.push({temp->right,level+1});
                }
            }

            // parent
            if(parent.find(temp) != parent.end()){      // if parent exist
                if(s.find(parent[temp]) == s.end()){    // if not infected
                    s.insert(parent[temp]);
                    q.push({parent[temp],level+1});
                }
            }
        }
        return maxLevel;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna