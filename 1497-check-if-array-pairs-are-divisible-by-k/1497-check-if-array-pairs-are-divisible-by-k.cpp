class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        vector<int> remainder(k);

        for(int num : arr){
            int rem = ((num % k) + k) % k;

            int tgt = (k - rem) % k;

            if(remainder[tgt] != 0){
                remainder[tgt]--;
            }
            else remainder[rem]++;
        }

        for(int i=0;i<k;i++){
            if(remainder[i] != 0) return false;
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna