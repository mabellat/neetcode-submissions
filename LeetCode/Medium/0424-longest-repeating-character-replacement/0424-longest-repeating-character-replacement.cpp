class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int ans = 0;
        int hash[26] = {0};
        int l = 0, r = 0, max_hash = 0;
        while(r<n){
            hash[s[r]-'A']++;
            max_hash = max(max_hash, hash[s[r]-'A']);
            if(r-l+1-max_hash<=k){
                ans=max(ans, r-l+1);
            }else{
                hash[s[l]-'A']--;
                // max_hash = 0;
                l++;
            }
            r++;
        }
        return ans;
    }
};