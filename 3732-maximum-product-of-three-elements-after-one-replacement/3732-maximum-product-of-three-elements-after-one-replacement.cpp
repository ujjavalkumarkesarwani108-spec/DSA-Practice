class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        auto cmp = [](int a, int b){
            return abs(a) > abs(b);
        };

        partial_sort(nums.begin(),nums.begin() + 2,nums.end(),cmp);

        long long val = 100000;
        return max(((long long)nums[0]*nums[1]*val), ((long long)nums[0]*nums[1]*(-val)));
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna