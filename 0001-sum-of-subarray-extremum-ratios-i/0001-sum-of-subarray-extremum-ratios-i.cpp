class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans = 0.0;

        for(int i=0;i<n;i++){
            int mx = nums[i];
            int mn = nums[i];
            for(int j=i;j<n;j++){
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);
                ans += ((double)mx/mn);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna