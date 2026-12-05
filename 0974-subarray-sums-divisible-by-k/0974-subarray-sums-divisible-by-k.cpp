class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> mp;
        mp[0] = 1;      // it handles if(currSum % k == 0) count++; in loop

        int count = 0;
        int currSum = 0;

        for(int i=0;i<n;i++){
            currSum += nums[i];

            int rem = ((currSum % k) + k) % k;
            if(mp.find(rem) != mp.end()){
                count += mp[rem];
            }

            mp[rem]++;
        }

        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna