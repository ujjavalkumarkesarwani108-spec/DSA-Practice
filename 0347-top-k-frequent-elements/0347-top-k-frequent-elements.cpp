class Solution {
public:
    // both works
    // #define pr pair<int,int>
    typedef pair<int,int> pr;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int> mp;
        
        priority_queue<pr,vector<pr>,greater<pr>> pq;   // minHeap

        // making map < num, freq >
        for(int num : nums){
            mp[num]++;
        }

        // keeping top k pairs based on freq using minHeap
        for(auto &[num,freq] : mp){
            pq.push({freq,num});
            if(pq.size() > k) pq.pop();
        }

        // filling ans vector from minHeap
        while(!pq.empty()){
            auto [freq,num] = pq.top();
            pq.pop();
            ans.push_back(num);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna