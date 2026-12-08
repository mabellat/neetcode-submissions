class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        
        vector<long long> pre(n, 0);
        pre[0] = nums[0];
        for (int i = 1; i < n; i++) {
            pre[i] = nums[i] + pre[i - 1];
        }
        
        long long ans = LLONG_MAX;
        int idx = 0;
        long long total = pre[n - 1];
        
        for (int i = 0; i < n - 1; i++) {
            long long x = pre[i] / (i + 1);
            long long y = (total - pre[i]) / (n - i - 1);
            if (abs(x - y) < ans) {
                ans = abs(x - y);
                idx = i;
            }
        }
        
        if (total / n < ans) {
            return n - 1;
        }
        
        return idx;
    }
};