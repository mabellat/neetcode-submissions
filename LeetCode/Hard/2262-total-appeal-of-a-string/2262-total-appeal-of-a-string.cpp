class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> lastIndex(26, -1);
        long long ans = 0;
        for(int i = 0;i<n;i++){
            int idx = lastIndex[s[i]-'a'];
            ans+=1LL*(i-idx)*(n-i);
            lastIndex[s[i]-'a'] = i;
        }
        return ans;
    }
};