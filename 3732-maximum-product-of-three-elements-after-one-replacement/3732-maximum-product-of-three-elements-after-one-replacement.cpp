class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b) {
         return abs(a) < abs(b);
        });
         long long a = abs((long long)nums[nums.size()-1]);
        long long b = abs((long long)nums[nums.size()-2]);

        return 1LL * a * b * 100000;
    }
};