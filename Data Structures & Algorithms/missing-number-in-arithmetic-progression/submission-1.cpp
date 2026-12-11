class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0;i<n-1;i++){
            int diff = nums[i+1]-nums[i];
            mp[diff]++;
        }
        int max_diff = 0, max_diff_actual = 0;
        for(auto it:mp){
            if(it.second>max_diff){
                max_diff_actual = it.first;
                max_diff = it.second;
            }
        }
        int ans = 0;
        cout<<max_diff_actual<<"\n";
        cout<<mp.size()<<"\n";
        for(int i = 0;i<n-1;i++){
            int d = nums[i+1]-nums[i];
            if(d!=max_diff_actual){
                ans = nums[i]+max_diff_actual;
            }
        }
        if(mp.size() == 1) {
            // meaning it is already in AP, then return the first value in the array
            return nums[0];
        }
        return ans;
    }
};
