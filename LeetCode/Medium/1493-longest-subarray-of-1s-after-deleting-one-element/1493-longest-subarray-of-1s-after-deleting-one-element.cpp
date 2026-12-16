class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n, 0), suf(n, 0);
        pre[0] = nums[0];
        for(int i = 1;i<n;i++){
            if(nums[i] == 1)
            {
                if(nums[i-1] == 1){
                    pre[i] = pre[i-1]+1;
                }else{
                    pre[i] = 1;
                }
            }
        }
        suf[n-1] = nums[n-1];
        for(int i = n-2;i>=0;i--){
            if(nums[i] == 1)
            {
                if(nums[i+1] == 1){
                    suf[i] = suf[i+1]+1;
                }else{
                    suf[i] = 1;
                }
            }
        }
        
        int ans = 0;
        if(n == 1) return 0;
        for(int i = 0;i<n;i++){ 
            if(i == 0){
                ans = max(ans, suf[i+1]);
            }else if(i == n-1){
                ans = max(ans, pre[i-1]);
            }
            else
            ans = max(ans, pre[i-1]+suf[i+1]);
        }
        return ans;
    }
};