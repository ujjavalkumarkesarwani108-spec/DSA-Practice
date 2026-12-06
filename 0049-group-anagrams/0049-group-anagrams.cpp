class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        unordered_map<string,vector<string>> mp;

        for(string& s : strs){
            string t = s;
            sort(t.begin(),t.end(),[](char a,char b){
                return a < b;
            });
            mp[t].push_back(s);
        }

        for(auto &[str,vec] : mp){
            ans.push_back(vec);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna