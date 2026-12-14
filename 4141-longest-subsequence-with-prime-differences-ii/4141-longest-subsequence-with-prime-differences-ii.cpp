class Solution {
    
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int maxi = 0;
        int n = nums.size();
        for(int x : nums) {
            maxi = max(maxi, x);
        }

        vector<bool> prime(maxi + 1, true);

        prime[0] = false;
        prime[1] = false;

        for(int i = 2; i * i <= maxi; i++) {
            if(prime[i]) {
                for(int j = i * i; j <= maxi; j += i) {
                    prime[j] = false;
                }
            }
        }

        vector<int> dp(n, 1);

        int ans = 1;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                int diff = abs(nums[i] - nums[j]);

                if(prime[diff]) {
                    dp[i] = max(dp[i] , dp[j]+1);
                }
            }
            ans = max(ans, dp[i]);
        }

        return ans;
        
    }
};