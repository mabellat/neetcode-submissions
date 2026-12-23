class Solution {
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

public:
    int countVowelSubstrings(string word) {
        int n = word.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            unordered_set<char> st;
            for (int j = i; j < n; j++) {
                if (!isVowel(word[j])) break;  // stop as soon as a consonant appears
                st.insert(word[j]);
                if (st.size() == 5) ans++;
            }
        }
        return ans;
    }
};
