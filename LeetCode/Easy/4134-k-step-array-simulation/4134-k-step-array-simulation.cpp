class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {

        int n = nums.size();
        vector<int> ans;
        ans = nums;
        while(k>0){
            k -= 1;
            for(int i = 0;i<n;i++){
                if(i == n-1){
                    // last element
                    if(nums[i]>nums[i-1]){
                        ans[i]+=1;
                    }
                }else if(i == 0){
                    if(nums[i]<=nums[i+1]){
                        ans[i]-=1;
                    }
                }else{
                    if(nums[i]>nums[i-1] and nums[i]<=nums[i+1]){
                        continue;
                    }else if(nums[i]>nums[i-1]){
                        ans[i]+=1;
                    }else if(nums[i]<=nums[i+1]){
                        ans[i]-=1;
                    }
                }
            }
            nums = ans; 
        }
        return ans;
    }
};