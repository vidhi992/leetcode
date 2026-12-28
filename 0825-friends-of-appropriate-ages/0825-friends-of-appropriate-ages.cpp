class Solution {
public:
    int numFriendRequests(vector<int>& ages) {

        vector<int> freq(121, 0);

        for (int age : ages) {
            freq[age]++;
        }

        int ans = 0;

        for (int x = 1; x <= 120; x++) {

            if (freq[x] == 0) continue;

            for (int y = 1; y <= 120; y++) {

                if (freq[y] == 0) continue;

                if (y <= 0.5 * x + 7) continue;
                if (y > x) continue;

                ans += freq[x] * freq[y];

                // A person cannot send a request to themselves.
                if (x == y) {
                    ans -= freq[x];
                }
            }
        }

        return ans;
    }
};