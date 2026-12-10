class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string>ans;
        int a = 0 , b=0;
        for(int i =0 ;i<rain.size();i++){
            if(rain.size()-1>i && rain[i]==1 && rain[i+1]==1 && a<=b){
                ans.push_back("Alice");
                a++;
            }
            else if(rain[i]==1) ans.push_back("Bob") , b++;
            else ans.push_back("None");

        }
        return ans;
    }
};