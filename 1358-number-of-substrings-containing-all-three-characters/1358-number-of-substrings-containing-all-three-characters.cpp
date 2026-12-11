class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int cnt = 0;
            vector<int> mpp(3, -1);
        for(int i =0 ;i<s.size() ; i++){
            mpp[s[i]-'a'] = i;
            if(mpp[0]!=-1 && mpp[1]!=-1 && mpp[2]!=-1){
                cnt = cnt+ (1+min(mpp[0] , min(mpp[1] , mpp[2])));
            }
        }

        return cnt;
    }
};