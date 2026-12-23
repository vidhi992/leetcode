class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());

        vector<int> sum(maxi + 1, 0);
        for(int x:nums){
            sum[x] += x;
        }
        vector<int>dp(maxi+1,0);
        dp[1] = sum[1];
        for(int i = 2 ;i<=maxi;i++){
            dp[i] = max(dp[i-1] , sum[i]+dp[i-2]);
        }
        return dp[maxi];
    }
};