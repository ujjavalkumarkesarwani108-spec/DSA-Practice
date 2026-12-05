class Solution {
public:
    string decryptMessage(string s) {
        vector<char> alpha;
        for(char ch = 'a';ch<='z';ch++){
            alpha.push_back(ch);
        }
        string ans = "";
        string token = "";
        int key = 0;
        s += ' ';
        for(char ch : s){
            if(ch >= 'a' && ch <= 'z'){
                token += ch;
            }
            else if(ch >= '0' && ch <= '9'){
                key = key*10 + ch - '0';
            }
            else if(ch == '#') continue;
            else if(ch == ' '){
                if(!ans.empty()) ans += ' ';
                key %= 26;
                for(int i=0;i<token.size();i++){
                    char c = token[i];
                    int idx = c-'a';
                    int k = key;
                    while(k){
                        idx -= 1;
                        if(idx == -1) idx = 25;
                        k--;
                    }
                    ans += alpha[idx];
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