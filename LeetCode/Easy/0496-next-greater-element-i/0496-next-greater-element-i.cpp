class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        vector<int> ans;
        unordered_map<int, int> mp;
        for(int i = 0;i<m;i++){
            mp[nums2[i]] = i;
        }
        for(int i = 0;i<n;i++){
            int ele = nums1[i];
            if(mp.find(ele)!=mp.end()){
                int idx = mp[ele];
                int j;
                for(j = idx;j<m;j++){
                    if(nums2[j]>ele){
                        ans.push_back(nums2[j]);
                        break;
                    }
                }
                if(j == m) ans.push_back(-1);
            }else ans.push_back(-1);
        }
        return ans;
    }
};