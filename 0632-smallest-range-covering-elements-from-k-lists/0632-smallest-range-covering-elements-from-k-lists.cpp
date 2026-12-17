class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        int k = nums.size();

        using pr = pair<int,pair<int,int>>;          // < ele, < row, col > > 
        priority_queue<pr,vector<pr>,greater<pr>> pq;
        int mx = INT_MIN;

        for(int i=0;i<k;i++){
            mx = max(mx,nums[i][0]);
            pq.push({nums[i][0],{i,0}});
        }

        int minRange = mx - pq.top().first;
        vector<int> ans;
        ans = {pq.top().first, mx};

        while(!pq.empty()){
            auto [ele, dim] = pq.top();
            auto [row, col] = dim;
            pq.pop();

            int range = mx - ele;
            if(range < minRange){
                minRange = range;
                ans = {ele,mx};
            }

            if(col < nums[row].size()-1){
                pq.push({nums[row][col+1],{row,col+1}});
                mx = max(mx, nums[row][col+1]);
            }
            else break;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna