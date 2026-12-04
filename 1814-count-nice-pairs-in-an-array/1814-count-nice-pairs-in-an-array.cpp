class Solution {
public:
    #define MOD 1000000007

    int rev(int n){
        int r = 0;
        while(n){
            r = r*10 + n%10;
            n /= 10;
        }
        return r;
    }

    int countNicePairs(vector<int>& nums) {
        int count = 0;
        unordered_map<int,int> mp;

        for(int num : nums){
            int diff = num - rev(num);
            if(mp.contains(diff)) count = (count + mp[diff]) % MOD;
            mp[diff]++;
        }

        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna