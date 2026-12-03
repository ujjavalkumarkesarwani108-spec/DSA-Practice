class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp;

        for(char ch : s){
            if(mp.contains(ch)){
                mp[ch]++;
            }
            else mp[ch] = 1;
        }

        for(char ch : t){
            if(mp.contains(ch)){
                mp[ch]--;
            }
            else return false;
        }

        for(auto [key, val] : mp){
            if(val != 0) return false;
        }

        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna