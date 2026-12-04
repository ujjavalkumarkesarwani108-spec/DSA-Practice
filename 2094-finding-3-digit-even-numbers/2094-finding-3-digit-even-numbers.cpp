class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        int n = digits.size();
        vector<int> ans;
        unordered_map<int,int> mp;

        for(int d : digits){
            mp[d]++;
        }

        for(int i=100;i<999;i+=2){
            int x = i;
            int a = x % 10; x /= 10;
            int b = x % 10; x /= 10;
            int c = x % 10;

            if(mp.contains(a)){
                mp[a]--;
                if(mp[a] == 0) mp.erase(a);
            }
            else continue;
            if(mp.contains(b)){
                mp[b]--;
                if(mp[b] == 0) mp.erase(b);
            }
            else{
                mp[a]++;
                continue;
            }
            if(mp.contains(c)){
                mp[c]--;
                if(mp[c] == 0) mp.erase(c);
            }
            else{
                mp[a]++; mp[b]++;
                continue;
            }

            ans.push_back(i);
            mp[a]++; mp[b]++; mp[c]++;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna