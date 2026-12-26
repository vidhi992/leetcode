class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
          vector<int> vis(n + 1, 0);
          vector<int> tot(n + 1, 0);

            for(int i = 0; i < trust.size(); i++) {
                vis[trust[i][0]] = 1;
                tot[trust[i][1]] +=1 ;
            }
        for(int i = 1 ; i<vis.size();i++){
            if(vis[i]==0 && tot[i]==n-1) return i;
        }
        return -1;
    }
};