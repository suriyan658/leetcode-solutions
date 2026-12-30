class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        sort(nums.begin(),nums.end());
       auto one= unique(nums.begin(),nums.end());
        nums.erase(one, nums.end());
    return static_cast<int>(nums.size());
}
};