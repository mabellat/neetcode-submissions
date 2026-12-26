class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> mp;
        for(const int& it:bulbs){
            if(mp.find(it)!=mp.end()){
                mp[it] = !mp[it];
            }
            else mp[it] = true;
        }
        vector<int> ans;
        for(auto it:mp){
            if(it.second){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};