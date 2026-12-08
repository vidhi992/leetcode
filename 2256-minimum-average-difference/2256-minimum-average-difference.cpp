
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        long long prefix = 0;
        vector<long long> avg;
        for (int i = 0; i < n - 1; i++) {
            prefix += nums[i];
            long long average = abs(
                prefix / (i + 1) -
                (sum - prefix) / (n - i - 1)
            );
            avg.push_back(average);
        }

        avg.push_back(sum / n);

        long long mini = LLONG_MAX;
        int miniI = 0;
        for (int i = 0; i < n; i++) {
            if (avg[i] < mini) {
                mini = avg[i];
                miniI = i;
            }
        }
        return miniI;
    }
};
