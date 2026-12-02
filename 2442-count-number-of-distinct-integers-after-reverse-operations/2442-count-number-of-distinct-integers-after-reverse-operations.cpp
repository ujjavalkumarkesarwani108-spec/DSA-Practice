class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> s;

        for(int x : nums){
            s.insert(x);
            int rev = 0;
            while(x){
                rev = rev*10 + x%10;
                x /= 10;
            }
            s.insert(rev);
        }

        return s.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna