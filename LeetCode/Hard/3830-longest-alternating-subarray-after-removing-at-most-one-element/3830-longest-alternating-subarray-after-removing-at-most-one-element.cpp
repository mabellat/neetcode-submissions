class Solution {
public:
    int longestAlternating(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return n;

        vector<int> pre(n, 1), suf(n, 1);

        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1]) {
                pre[i] = 1;
            } else if (nums[i] > nums[i - 1]) {
                pre[i] = (i >= 2 && nums[i - 1] < nums[i - 2]) ? pre[i - 1] + 1 : 2;
            } else {
                pre[i] = (i >= 2 && nums[i - 1] > nums[i - 2]) ? pre[i - 1] + 1 : 2;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] == nums[i + 1]) {
                suf[i] = 1;
            } else if (nums[i] < nums[i + 1]) {
                suf[i] = (i + 2 < n && nums[i + 1] > nums[i + 2]) ? suf[i + 1] + 1 : 2;
            } else {
                suf[i] = (i + 2 < n && nums[i + 1] < nums[i + 2]) ? suf[i + 1] + 1 : 2;
            }
        }

        int ans = 1;
        for (int i = 0; i < n; i++) {
            ans = max({ans, pre[i], suf[i]}); // no removal

            if (i > 0 && i < n - 1) {
                if (nums[i - 1] < nums[i + 1]) {
                    int left = (i >= 2 && nums[i - 2] > nums[i - 1]) ? pre[i - 1] : 1;
                    int right = (i + 2 < n && nums[i + 1] > nums[i + 2]) ? suf[i + 1] : 1;
                    ans = max(ans, left + right);
                } else if (nums[i - 1] > nums[i + 1]) {
                    int left = (i >= 2 && nums[i - 2] < nums[i - 1]) ? pre[i - 1] : 1;
                    int right = (i + 2 < n && nums[i + 1] < nums[i + 2]) ? suf[i + 1] : 1;
                    ans = max(ans, left + right);
                }
            }
        }
        return ans;
    }
};
