class Solution {
     int f(vector<int>&nums , int goal){
        if(goal<0) return 0 ;
        int l = 0 , r = 0 , cnt = 0 , sum = 0;
        while(r<nums.size()){
            sum += (nums[r] % 2 );
            while(sum>goal){
                sum -= (nums[l] % 2);
                l = l+1;
            }
            cnt = cnt + r - l +1 ;
            r++;
        }
        return cnt;
    }
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int ans = f(nums,k) - f(nums,k-1);
        return ans;
    }
};