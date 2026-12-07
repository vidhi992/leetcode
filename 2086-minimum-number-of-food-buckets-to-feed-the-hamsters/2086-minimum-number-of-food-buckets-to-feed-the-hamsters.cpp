
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {

           if (hamsters[i] != 'H') continue;
            if (i > 0 && hamsters[i-1] == 'b') continue;
            if (i < n-1 && hamsters[i+1] == 'b') continue;
            if (i < n-1 && hamsters[i+1] == '.') {
                cnt++;
                hamsters[i+1] = 'b';
            }
            else if (i > 0 && hamsters[i-1] == '.') {
                cnt++;
                hamsters[i-1] = 'b';
            }
            else {
                return -1;
            }
        }

        return cnt;
    }
};
