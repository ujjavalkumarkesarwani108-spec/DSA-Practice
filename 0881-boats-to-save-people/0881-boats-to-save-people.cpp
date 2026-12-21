class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        sort(people.begin(),people.end());
        int boats = 0;

        int i = 0, j = n-1;
        while(i<=j){
            if(people[j] == limit) j--;
            else if((people[j] + people[i]) <= limit) i++, j--;
            else j--;
            
            boats++;
        }
        return boats;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna