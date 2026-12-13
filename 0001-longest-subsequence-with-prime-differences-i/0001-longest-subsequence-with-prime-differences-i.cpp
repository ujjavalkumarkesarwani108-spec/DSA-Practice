class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        bitset<10000> bt;
        bt.set();
        
        bt[0] = 0, bt[1] = 0;
        
        for(int i=1;i<10;i++){
            if(bt[i]){
                for(int j=i*i;j<100;j+=i){
                    bt[j] = 0;
                }
            }
        }

        int maxSub = 0;
        
        for(int i=0;i<n;i++){
            int sub = 1, prev = i;
            for(int j=i+1;j<n;j++){
                int x = j - prev;
                if(bt[x]){
                    sub += 1;
                    prev = j;
                }
            }
            maxSub = max(sub,maxSub);
        }
        
        return maxSub;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna