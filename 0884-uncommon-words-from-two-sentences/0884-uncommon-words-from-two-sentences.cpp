class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string, int> mpp1;
        stringstream ss(s1);
        string word;
        while(ss >> word){
            mpp1[word]++;
        }
        unordered_map<string, int> mpp2;
        stringstream ss1(s2);
        string word1;
        while(ss1 >> word1){
            mpp2[word1]++;
        }
       vector<string>ans;

        for(auto it : mpp1){
            if(it.second == 1 && mpp2[it.first] == 0){
                ans.push_back(it.first);
              //  ans += " ";
            }
        }

        for(auto it : mpp2){
            if(it.second == 1 && mpp1[it.first] == 0){
                ans.push_back(it.first);
             //   ans += " ";
            }
        }
        return ans;
  }
};