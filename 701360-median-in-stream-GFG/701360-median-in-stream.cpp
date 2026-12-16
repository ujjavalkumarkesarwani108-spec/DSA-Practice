class Solution {
  public:
    vector<double> getMedian(vector<int> &arr) {
        int n = arr.size();
        
        priority_queue<int> left;
        priority_queue<int,vector<int>,greater<int>> right;
        
        vector<double> ans(n);
        
        for(int i=0;i<n;i++){
            if(!left.empty() && arr[i] < left.top()) left.push(arr[i]);
            else right.push(arr[i]);
            
            
            if(left.size() > right.size() + 1){
                right.push(left.top());
                left.pop();
            }
            else if(right.size() > left.size() + 1){
                left.push(right.top());
                right.pop();
            }
            
            
            // median filling
            if(i%2 == 0){
                if(left.size() > right.size()) ans[i] = left.top();
                else ans[i] = right.top();
            }
            else{
                int leftMiddle = left.top();
                int rightMiddle = right.top();
                
                ans[i] = leftMiddle + (rightMiddle - leftMiddle)/2.0;
            }
        }
        
        return ans;
        
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna