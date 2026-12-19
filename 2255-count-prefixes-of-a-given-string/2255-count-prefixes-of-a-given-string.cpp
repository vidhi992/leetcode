class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        unordered_map< string, int>mpp;
        string st;
        for(int i = 0 ;i<s.size();i++){
            st += s[i];
            mpp[st]++;
        }
        int cnt =0;
        for(int i = 0;i<words.size();i++){
            if(mpp.find(words[i])!= mpp.end()) cnt++;
        }
        return cnt;
    }
};