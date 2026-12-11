class Solution {
public:
    // pair<int, int> f(int i, int j, vector<int>& nums, int target){
    //     if(i == j){
    //         return {nums[i], 1};
    //     }
    //     int mid = i+(j-i)/2;
    //     pair<int, int> l = f(i, mid, nums, target);
    //     pair<int, int> r = f(mid+1, j, nums, target);
    //     if(l.first == r.first) return l;
    //     if()
    // }   

    bool isMajorityElement(vector<int>& nums, int target) {
        int n = nums.size();
        int first_idx = lower_bound(begin(nums), end(nums), target) - begin(nums);
        if(target<nums[0] or target>nums[n-1]) return false; // oob
        
            if(first_idx+(n/2) >= n) return false;
            if(nums[first_idx+(n/2)] == nums[first_idx]) return true;
        
        return false;
   }
};
