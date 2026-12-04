class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int count = 0;

        for(int num : nums){
            int diff = k - num;
            if(mp.find(diff) != mp.end()){
                count++;
                mp[diff]--;
                if(mp[diff] == 0) mp.erase(diff);
            }
            else mp[num]++;
        }

        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna