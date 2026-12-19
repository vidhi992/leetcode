class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ch;
        for(int i = 0;i<words.size();i++){
            ch +=words[i];
            if(ch==s) return true;
        }
        return false;
    }
};