class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long prefSum = 0;

        for(int i=0;i<n;i++){
            prefSum += nums[i];

            if(prefSum == k && i<n-1){
                int k = i;
                while(k<n-1 && nums[k]==nums[k+1]) k++;
                if(k<n-1){
                    swap(nums[i],nums[k+1]);
                    return nums;
                }
                else{
                    k = i;
                    while(k>0 && nums[k]== nums[k-1]) k--;
                    if(k>0){
                        swap(nums[i+1],nums[k-1]);
                        return nums;
                    }
                }
            }
            if(prefSum == k){
                return {};
            }
        }
        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna