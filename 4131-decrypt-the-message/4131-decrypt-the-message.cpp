class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";
        string token = "";
        int key = 0;
        s += ' ';

        for (char ch : s) {
            if (ch >= 'a' && ch <= 'z') {
                token += ch;
            } else if (ch >= '0' && ch <= '9') {
                key = (key * 10 + (ch - '0')) % 26;
            } else if (ch == ' ') {
                if (!token.empty()) {
                    if (!ans.empty()) ans += ' ';
                    for (char c : token) {
                        ans += char('a' + (c - 'a' - key + 26) % 26);
                    }
                }
                token = "";
                key = 0;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna