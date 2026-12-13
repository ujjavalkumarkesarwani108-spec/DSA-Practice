class Solution {
  public:
    int minCost(vector<int>& arr) {
        int ans = 0;
        
        // lambda for minheap (greater<int>)
        auto cmp = [](int a,int b){
            return a > b;
        };
        
        priority_queue<int,vector<int>,decltype(cmp)> pq(cmp);
        
        for(int r : arr){
            pq.push(r);
        }
        
        while(pq.size() > 1){
            int a = pq.top(); pq.pop();
            int b = pq.top(); pq.pop();
            
            ans += (a + b);
            pq.push(a+b);
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna