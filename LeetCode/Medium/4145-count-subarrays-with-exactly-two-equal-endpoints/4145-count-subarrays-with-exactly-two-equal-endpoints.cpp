class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            if(it.second>=2)
            ans+=it.second-1;
        }
        return ans;
    }
};