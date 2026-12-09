class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n);

        int posIdx = 0;
        int negIdx = 1;

        for(int i=0;i<n;i++){
            if(nums[i] > 0){                // positive
                ans[posIdx] = nums[i];
                posIdx += 2;
            }
            else{                           // negative
                ans[negIdx] = nums[i];
                negIdx += 2;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna