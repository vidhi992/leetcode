class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

        if (x < 70) {
            int need = 70 - x;
            int timeNeeded = need*fastRate;

            if (t <= timeNeeded) {
                return x + t / fastRate;
            }

            x = 70;
            t -= timeNeeded;
        }

        int ans = x + t / slowRate;
        if(ans>100) return 100;
        return ans;
    }
};