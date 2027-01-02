class Solution {
  public:
    int minProd(vector<int>& arr) {
        int n = arr.size();
        int cn = 0, cz = 0, cp = 0;
        long long int pos_prod = 1, neg_prod = 1, largest_neg = LLONG_MIN;
        
        for(int i=0;i<n;i++){
            if(arr[i] < 0){
                cn++;
                
                if(arr[i] > largest_neg) largest_neg = arr[i];
                neg_prod *= arr[i];
            }
            else if(arr[i] == 0) cz++;
            else{
                cp++;
                
                pos_prod *= arr[i];
            }
        }
        
        // Greedily calculating ans
        if(cn == 0){        // case of +ve's, 0's
            if(cz > 0){     // case of 0's
                return 0;
            }
            else{           // case of only +ve's
                return *min_element(arr.begin(),arr.end());
            }
        }
        else{               // case of all +ve's, 0's, -ve's
            if(cn % 2 == 0){    // case of even no. of -ve's
                return (neg_prod / largest_neg) * pos_prod;
            }
            else{               // case of odd no. of -ve's
                return neg_prod * pos_prod;
            }
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna