class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> check(n,false);
        int ans = 0;

        int range = -1;
        for(int i=0;i<n;i++){
            if(lights[i]){
                range = max(range, lights[i] + 1);
            }

            if(range > 0){
                check[i] = true;
                range--;
            }
        }

        range = -1;
        for(int i=n-1;i>=0;i--){
            if(lights[i]){
                range = max(range, lights[i] + 1);
            }

            if(range > 0){
                check[i] = true;
                range--;
            }
        }

        for(int i=0;i<n;i++){
            if(check[i] == false){
                ans++;
                i += 2;     // skipping i+1 & i+2
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna