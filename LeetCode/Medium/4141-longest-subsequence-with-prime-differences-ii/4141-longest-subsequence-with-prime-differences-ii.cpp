class Solution {
public:
    bool isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    
    // Eliminate multiples of 2 and 3 immediately
    if (n % 2 == 0 || n % 3 == 0) return false;

    // All primes > 3 are of the form 6k ± 1
    // Use i <= n / i instead of i * i <= n to prevent integer overflow
    for (int i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
    }
    int f(int idx, int last_picked, vector<int> &nums, int n, vector<vector<int>> &dp){
        if(idx == n) return 0;
        if(dp[idx][last_picked+1]!=-1) return dp[idx][last_picked+1];
        int pick = 0, not_pick = 0;

        if(last_picked == -1 or isPrime(abs(nums[idx]-nums[last_picked]))){
            // I can pick the current
            pick = 1 + f(idx+1, idx, nums, n, dp);
        }
        not_pick = f(idx+1, last_picked, nums, n, dp);
        return dp[idx][last_picked+1] = max(pick, not_pick);
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));
        return f(0, -1, nums, n, dp);
    }
};