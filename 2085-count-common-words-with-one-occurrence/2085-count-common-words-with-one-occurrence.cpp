class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
         unordered_map<string, int> mpp;

        for(int i = 0; i < words1.size(); i++){
            mpp[words1[i]]++;
        }
         unordered_map<string, int> mpp2;

        for(int i = 0; i <words2.size(); i++){
            mpp2[words2[i]]++;
        }
        int cnt = 0;
        for(int i = 0 ; i<words1.size();i++){
            if(mpp[words1[i]]==1 && mpp2[words1[i]]==1) cnt++;
        }
        return cnt ;
    }
};