class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        // int ans = 0;
        if(n == 1) return 1;
        // can't sort/use dp due to constraints
        vector<int> pre(n, 1);
        vector<int> suf(n, 1);

        for(int i = 1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                pre[i] = pre[i-1]+1;
            }
        }
        for(int i = n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suf[i] = suf[i+1]+1;
            }
        }
        int ans = 1;
        for (int i = 0; i < n; i++) {
            // No replacement (or replacing i only to keep its own run)
            ans = max(ans, pre[i]);

            // Replace first or last element to extend neighbor
            if (i == 0) ans = max(ans, 1 + suf[1]);
            else if (i == n - 1) ans = max(ans, pre[n - 2] + 1);
            else {
                // Extend left run or right run by changing nums[i]
                ans = max({ans, pre[i - 1] + 1, 1 + suf[i + 1]});

                // Bridge left and right runs if values allow
                if (nums[i - 1] <= nums[i + 1]) {
                    ans = max(ans, pre[i - 1] + 1 + suf[i + 1]);
                }
            }
        }
        return ans;
    }
};