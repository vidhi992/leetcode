class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mpp;
        for(int i =0;i<s.size();i++){
            mpp[s[i]]++;
        }
        vector<pair<int, int>> v(mpp.begin(), mpp.end());

        sort(v.begin(), v.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });
        int cnt = 0;
        int si = v.size() - k;
        for(int i = 0;i<si;i++){
            cnt += v[i].second;
        }
        return cnt;
    }
};