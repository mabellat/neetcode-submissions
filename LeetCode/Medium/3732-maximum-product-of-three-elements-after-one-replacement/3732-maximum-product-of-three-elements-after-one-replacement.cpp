class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 0;
        // one has to be 10 power 5
        long long largest = -1e5, second_largest = -1e5;
        for(int i = 0;i<nums.size();i++){
            if(abs(nums[i])>=largest){
                second_largest = largest;
                largest = abs(nums[i]);
            }
            else if(abs(nums[i])>=second_largest and abs(nums[i])<=largest){
                second_largest = abs(nums[i]);
            }
        }
        cout<<largest<< " " << second_largest << "\n";
        return 1e5*largest*second_largest;
    }
};