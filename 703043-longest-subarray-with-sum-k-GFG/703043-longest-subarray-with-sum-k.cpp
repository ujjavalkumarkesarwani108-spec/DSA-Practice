class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        int n = arr.size();
        unordered_map<int,int> mp;
        
        mp[0] = -1;
        
        int ans = 0;
        long long left = 0;
        for(int i=0;i<n;i++){
            left += arr[i];
            
            long long tgt = left - k;
            if(mp.find(tgt) != mp.end()){
                ans = max(ans,(i - mp[tgt]));
            }
            // all three valid for storing only first occurence of left
            // mp.insert({left,i});
            mp.try_emplace(left,i);
            // mp.emplace(left,i);
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna