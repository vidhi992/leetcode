class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int , int>mpp;
        vector<int>ans;
        for(int i =0;i<bulbs.size();i++){
            mpp[bulbs[i]]++;
        }
        for(auto x:mpp){
            if(x.second%2==1) ans.push_back(x.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};