class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> ans;
        map<int,int> mp;

        for(int x : arr1){
            mp[x]++;
        }

        for(int j=0;j<arr2.size();j++){
            int f = mp[arr2[j]];
            mp.erase(arr2[j]);
            while(f--){
                ans.push_back(arr2[j]);
            }
        }

        for(auto [num,freq] : mp){
            while(freq--){
                ans.push_back(num);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna