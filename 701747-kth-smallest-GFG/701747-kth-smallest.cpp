class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        nth_element(arr.begin(),arr.begin() + (k-1), arr.end(),less<int>{});
        
        return arr[k-1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna