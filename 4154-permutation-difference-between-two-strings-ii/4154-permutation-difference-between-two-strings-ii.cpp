class Solution {
public:
    long long findPermutationDifference(string s, string t) {
         vector<queue<int>> pos(26);

        for(int i = 0; i < t.size(); i++) {
            pos[t[i] - 'a'].push(i);
        }

        long long ans = 0;

        for(int i = 0; i < s.size(); i++) {
            int j = pos[s[i] - 'a'].front();
            pos[s[i] - 'a'].pop();

            ans += abs(i - j);
        }

        return ans;
    }
};