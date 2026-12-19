class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>> pq(nums.begin(),nums.end());

        // total sum of nums
        int sum = accumulate(nums.begin(),nums.end(),0);

        while(k--){
            int x = pq.top();
            if(x == 0) break;
            sum -= x;
            pq.pop();
            pq.push(-x);
            sum += (-x);
        }

        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna