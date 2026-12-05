class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long prefSum = 0;

        for(int i=0;i<n;i++){
            prefSum += nums[i];

            if(prefSum == k){
                if(i == n-1) return {};

                int j = i+1;
                while(j<n && nums[i]==nums[j]) j++;
                if(j<n){
                    swap(nums[i],nums[j]);
                    return nums;
                }

                j = i-1;
                while(j>=0 && nums[i]==nums[j]) j--;
                if(j>=0){
                    swap(nums[i+1],nums[j]);
                    return nums;
                }

                return {};      // as all above conditions have return's if any were not met then it's an impossible case
            }
        }
        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna