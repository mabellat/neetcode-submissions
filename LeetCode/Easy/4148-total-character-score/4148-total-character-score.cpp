class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size(), m = chars.size();

        int ans = 0;
        unordered_map<int, int> mp;
        for(auto ch: word){
            mp[ch]++;
        }
        for(int i = 0;i<m;i++){
            char c = chars[i];
            int cnt = limits[i];
            if(mp.find(c)!=mp.end()){
                if(mp[c]>=cnt){
                    ans+=cnt;
                }else{
                    ans+=mp[c];
                }
            }
        }
        return ans;
    }
};