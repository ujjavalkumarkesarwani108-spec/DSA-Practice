class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans;
        queue<int> q;
        
        for(int i=0;i<n;i++){
            if(arr[i]<0) q.push(i);
        }
        
        for(int i=0;i<(n-k+1);i++){
            while(!q.empty() && q.front() < i) q.pop();
            
            if(!q.empty() && q.front() < i+k){
                ans.push_back(arr[q.front()]);
            }
            else{
                ans.push_back(0);
            }
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna