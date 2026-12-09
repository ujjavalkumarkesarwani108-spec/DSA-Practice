class Solution {
public:
    int minRange(int a, int b, int c) {
        int maxx = max(a,max(b,c));
        int minn = min(a,min(b,c));

        if(a+b < maxx) maxx = a+b;
        else if(b+c < maxx) maxx = b+c;
        else if(a+c < maxx) maxx = a+c;

        return maxx - minn;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna