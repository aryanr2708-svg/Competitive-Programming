class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        const long long LIMIT = 100000;
        long long option1 = LIMIT * nums[n - 1] * nums[n - 2];
        long long option2 = LIMIT * nums[0] * nums[1];
        long long option3 = -LIMIT * nums[0] * nums[n - 1];
        return max({option1, option2, option3});
    }
};