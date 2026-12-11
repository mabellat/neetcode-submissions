class Solution {
public:
    bool check(long long x, vector<int> &candies, long long k){
        long long y = 0;
        for(auto it:candies){
            y+=it/x;
        }
        return y>=k;
    }

    int maximumCandies(vector<int>& candies, long long k) {
        int n = candies.size();
        if(accumulate(begin(candies), end(candies), 0LL) < k) return false;
        // if(accumulate(begin(candies), end(candies), 0LL) == k) return true;
        long long l = 1, h = accumulate(begin(candies), end(candies), 0LL), ans = 0;
        while(l<=h){
            long long mid = l+(h-l)/2;
            if(check(mid, candies, k)){
                ans = mid;
                l = mid+1;
            }
            else{
                h = mid-1;
            }
        }
        return ans;
    }
};