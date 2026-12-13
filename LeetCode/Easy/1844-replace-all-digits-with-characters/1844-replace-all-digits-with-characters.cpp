class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1;i<n;i+=2){
            char x = s[i];
            s[i] = s[i-1]+(int(x-'0')%26);
        }
        return s;
    }
};