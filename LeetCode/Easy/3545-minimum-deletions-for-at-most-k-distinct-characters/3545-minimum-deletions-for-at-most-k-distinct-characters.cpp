class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        priority_queue<int, vector<int>, greater<int>> pq;
        unordered_map<char, int> mp;
        for(auto it:s){
            mp[it]++;
        }
        for(auto it:mp){
            pq.push(it.second);
        } 
        int ans = 0;
        if(pq.size()<k) return 0;
        while(pq.size()!=k){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};