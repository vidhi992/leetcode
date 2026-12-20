class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int size = pref.size();
        int cnt =0;
        for(int i =0;i<words.size();i++){
            if(words[i].substr(0,size)==pref) cnt++;
        }
        return cnt;
    }
};