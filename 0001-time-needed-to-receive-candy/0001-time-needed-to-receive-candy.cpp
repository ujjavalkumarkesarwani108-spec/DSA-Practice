class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        int nA = numAdults;
        int nC = numChildren + 1;

        while(nA || nC){
            if(nA >= 4) nA -= 4;
            else{
                nC -= (4 - nA);
                nA = 0;
            }

            if(nC >= 8) nC -= 8;
            else{
                nA -= (8 - nC);
                nC = 0;
            }

            if(nC <= 0) return time;

            time += 5;
        }

        return time;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna