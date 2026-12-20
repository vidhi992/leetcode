class Solution {
public:
    int isPrefixOfWord(string s, string searchWord) {
        int size = searchWord.size();
        stringstream ss(s);
            string word;
            int i =1;
            while(ss >> word) {
                
                if(word.substr(0,size)==searchWord) return i;
                i++;
            }
            return -1;
    }
};