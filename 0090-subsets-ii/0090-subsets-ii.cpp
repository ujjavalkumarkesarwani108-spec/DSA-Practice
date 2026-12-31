class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> temp;

        solve(nums,ans,temp,0,true);

        return ans;
    }
    
    void solve(vector<int>& nums, vector<vector<int>>& ans, vector<int>& temp,int i,bool flag){
        if(i == nums.size()){
            ans.push_back(temp);
            return;
        }

        // include
        if(flag){
            temp.push_back(nums[i]);
            solve(nums,ans,temp,i+1,true);
            temp.pop_back();                // backtrack
        }
        

        // exclude
        if(i<nums.size() - 1 && nums[i] == nums[i+1]){
            solve(nums,ans,temp,i+1,false);
        }
        else solve(nums,ans,temp,i+1,true);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna