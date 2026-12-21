class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double sum = 0.0;
        for(int i = 0 ;i<n;i++){
            int bada = nums[i];
            int chota = nums[i];
            for(int j = i; j<n;j++){
                bada = max(bada , nums[j]);
                chota = min(chota , nums[j]);
            sum +=(double)bada / chota;
            }
        }
        return sum;
    }
};