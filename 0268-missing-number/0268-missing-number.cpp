class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long n = nums.size();
        long long exp = n * (n+1)/2;

        long long actual_sum = accumulate(nums.begin(),nums.end(),0ll);
        return static_cast<int>(exp - actual_sum);
    }
};