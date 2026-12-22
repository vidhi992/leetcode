class Solution {
public:
    int minimumLength(string s) {
        int n = s.size();
        if(s.size()<3) return s.size();
        unordered_map<int ,int>mpp;
        for(int i = 0;i<n;i++){
            mpp[s[i]]++;
        }
        int cnt = 0;
        for(auto it:mpp){
            if(it.second%2==0) cnt+=2;
            else cnt+=1;
        }
        return cnt;
    }
};