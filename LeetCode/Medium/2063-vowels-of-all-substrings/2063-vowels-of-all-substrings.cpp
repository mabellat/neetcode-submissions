class Solution {
public:
    long long countVowels(string word) {
        long long ans = 0;
        int n = word.size();

        for(int i = 0;i<n;i++){
            if(word[i] == 'a' or word[i] == 'e' or word[i] == 'i' or word[i] == 'o' or word[i] == 'u'){
                // it contributes 
                ans+=1LL*(n-i)*(i+1);
            }
        }
        return ans;
    }
};