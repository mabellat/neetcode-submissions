class Solution {
public:
    const int MOD = 1e9+7;
    int ans = 0;
    int f(int idx, int prev, vector<int> &nums, int n, vector<vector<int>> &dp){
        if(idx == n) return 1;
        int x = nums[idx];
        if(dp[idx][prev]!=-1) return dp[idx][prev];
        int temp = 0;
        // now we have prev element i, so the current element can be prev+1, prev-1, or just prev 
        // 
        
        if (prev + 1 >= 1 and prev + 1 <= x) {
            temp = (temp + f(idx + 1, prev + 1, nums, n, dp)) % MOD;
        }
        if (prev - 1 >= 1 and prev - 1 <= x) {
            temp = (temp + f(idx + 1, prev - 1, nums, n, dp)) % MOD;
        }
        if (prev >= 1 and prev <= x) {
            temp = (temp + f(idx + 1, prev, nums, n, dp)) % MOD;
        }
        return dp[idx][prev] = temp;
    }


    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int maxVal = *max_element(nums.begin(), nums.end());
        vector<vector<int>> dp(n, vector<int>(maxVal + 1, -1));

        for(int i = 1;i<=nums[0];i++){
            ans = (ans + f(1, i, nums, n, dp)%MOD)%MOD;
        }
        return ans%MOD;
    }
};