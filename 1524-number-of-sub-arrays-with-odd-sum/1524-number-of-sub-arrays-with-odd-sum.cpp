class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        long long total_count = 0;
        int current_sum = 0;

        // An empty prefix has a sum of 0 (which is even)
        int even_count = 1; 
        int odd_count = 0;
        
        for (int x : arr) {
            current_sum += x;
            
            if (current_sum % 2 == 0) {
                // Even prefix sum pairs with all previous odd prefix sums
                total_count = (total_count + odd_count) % MOD;
                even_count++;
            } else {
                // Odd prefix sum pairs with all previous even prefix sums
                total_count = (total_count + even_count) % MOD;
                odd_count++;
            }
        }
        
        return total_count;
    }
};
