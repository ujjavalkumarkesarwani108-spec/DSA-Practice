class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();

        using tup = tuple<double,int,int>;
        priority_queue<tup> pq;

        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                double frac = (double)arr[i]/arr[j];
                pq.push({frac,arr[i],arr[j]});

                if(pq.size() > k) pq.pop();
            }
        }
        
        auto [frac,nr,dr] = pq.top();

        return {nr,dr};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna