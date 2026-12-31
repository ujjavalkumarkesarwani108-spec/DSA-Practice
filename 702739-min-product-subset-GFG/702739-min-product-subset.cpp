class Solution {
  public:
    void find(vector<int>& arr, int& ans, int prod, int i,bool picked){
        if(i == arr.size()){
            if(picked){
                ans = min(ans,prod);
            }
            return;
        }
        
        find(arr,ans,prod * arr[i], i+1, true);
        find(arr,ans,prod,i+1, picked);
    }
    int minProd(vector<int>& arr) {
        if(arr.size() == 1) return arr[0];
        int ans = INT_MAX;
        find(arr,ans,1,0,false);
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna