class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;

        for(int num : nums){
            total += num;
        }

        long long mindiff = LLONG_MAX;
        int minidx = 0;
        
        long long left = 0;

        for(int i=0;i<n;i++){
            left += nums[i];
            
            long long right = total - left;

            long long avg1 = left / (i+1);

            // using ternary to prevent division by zero (ERROR)
            long long avg2 = (n-i-1) ? right / (n-i-1) : right;

            long long diff = abs(avg1 - avg2);
            if(diff < mindiff){
                mindiff = diff;
                minidx = i;
            }
        }

        return minidx;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna