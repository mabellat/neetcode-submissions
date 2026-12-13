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

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int ans = 1, last_picked_idx = 0;
        if(n == 1) return 0;
        if(n == 3) return 2;
        for(int i = 2;i<n;i++){
            if(last_picked_idx == 0 or isPrime(i-last_picked_idx)){
                last_picked_idx = i;
                ans++;
            }
        }
        return ans;
    }
};