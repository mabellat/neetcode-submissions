class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        vector<int> endHere(n), startHere(n);

        endHere[0] = arr[0];
        int ans = arr[0];
        for (int i = 1; i < n; i++) {
            endHere[i] = max(arr[i], endHere[i - 1] + arr[i]);
            ans = max(ans, endHere[i]); // 0 deletions
        }

        startHere[n - 1] = arr[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            startHere[i] = max(arr[i], startHere[i + 1] + arr[i]);
        }

        for (int i = 1; i < n - 1; i++) {
            ans = max(ans, endHere[i - 1] + startHere[i + 1]); // delete arr[i]
        }

        return ans;
    }
};