class Solution {
public:
    unordered_map<int,int> mp,size;

    int search(int val){
        if(!mp.count(val)){
            mp[val] = val;
            size[val] = 1;
        }

        if(mp[val] != val){
            mp[val] = search(mp[val]);
        }

        return mp[val];
    }

    bool merge(int a,int b){
        a = search(a); b = search(b);

        if(a == b) return false;

        if(size[a] < size[b]) swap(a,b);

        mp[b] = a;
        size[a] = size[b];

        return true;
    }
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int i=0;
        int j = n - 1;

        while(i<j){
            if(merge(nums[i],nums[j])) ans++;
            i++ , j--;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna