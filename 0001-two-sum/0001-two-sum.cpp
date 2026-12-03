class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            int diff = target - nums[i];
            if(mp.contains(diff)){
                return {i,mp[diff]};
            }
            else mp[nums[i]] = i;
        }
        return {};

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna