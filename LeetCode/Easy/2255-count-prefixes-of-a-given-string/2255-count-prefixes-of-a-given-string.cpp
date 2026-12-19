class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n = words.size();
        int m = s.size();

        int ans = 0;
        for(const string& word: words){
            int x = word.size();
            if(s.substr(0, x) == word) ans++;
        } 
        return ans;
    }
};