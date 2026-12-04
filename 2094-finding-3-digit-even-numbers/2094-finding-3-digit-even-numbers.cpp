class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> ans;
        int dgt[10] = {0};

        for(int d : digits){
            dgt[d]++;
        }

        for(int i=100;i<999;i+=2){
            int x = i;
            int a = x % 10; x /= 10;
            int b = x % 10; x /= 10;
            int c = x;

            // temporarily consume all digits
            dgt[a]--;
            dgt[b]--;
            dgt[c]--;

            if(dgt[a]>=0 && dgt[b]>=0 && dgt[c]>=0){
                ans.push_back(i);
            }

            // restore all digits
            dgt[a]++;
            dgt[b]++;
            dgt[c]++;
        }

        return ans;

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna