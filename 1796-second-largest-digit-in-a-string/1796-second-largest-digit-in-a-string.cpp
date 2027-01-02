class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        priority_queue<int> pq;
        for(int i=0;i<n;i++){
            if(s[i] >= '0' && s[i] <= '9'){
                if(!pq.empty() && pq.top() == s[i] - '0') continue;
                pq.push(s[i] - '0');
            }
        }

        if(!pq.empty()) pq.pop();               // popping largest digit

        return pq.empty() ? -1 : pq.top();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna