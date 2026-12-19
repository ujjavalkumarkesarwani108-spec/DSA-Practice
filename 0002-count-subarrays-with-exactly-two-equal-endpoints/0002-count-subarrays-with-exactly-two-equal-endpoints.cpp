class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 0;

        int ans = 0;

        unordered_set<int> s;

        for(int i=0;i<n;i++){
            if(s.find(nums[i]) != s.end()){
                ans++;
            }
            else s.insert(nums[i]);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna