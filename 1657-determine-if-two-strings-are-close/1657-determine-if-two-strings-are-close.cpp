class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int m = word1.size();
        int n = word2.size();
        if(m != n) return false;

        vector<int> v1(26),v2(26);

        for(int i=0;i<n;i++){
            v1[word1[i] - 'a']++;
            v2[word2[i] - 'a']++;
        }

        // check if all characters are same in both
        for(int i=0;i<26;i++){
            if((v1[i] == 0 && v2[i] != 0) || (v1[i] != 0 && v2[i] == 0)) return false;
        }

        sort(v1.begin(),v1.end());
        sort(v2.begin(),v2.end());

        return v1 == v2;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna