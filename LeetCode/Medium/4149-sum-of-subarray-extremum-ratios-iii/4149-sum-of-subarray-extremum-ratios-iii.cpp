class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        vector<int> pre(n);
        long long cnt = 1;
        int prev = nums[0];
        for(int i = 1;i<n;i++){
            if(nums[i] == prev){
                cnt++;
            }else{
                ans += (cnt*(cnt+1))/2;
                cnt = 1;
                prev = nums[i];
            }
        }
        ans += (cnt*(cnt+1))/2;
        return ans;
    }
};