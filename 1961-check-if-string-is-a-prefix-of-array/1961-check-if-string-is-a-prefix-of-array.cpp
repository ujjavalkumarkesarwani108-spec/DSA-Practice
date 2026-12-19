class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";

        for(const string &str : words){
            temp += str;
            if(temp == s) return true;
        }

        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna