class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
           
        vector<int>v(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int li = max(0,i-lights[i]);
                int ri = min(n-1,i+lights[i]);
                 v[li]++;
                if (ri + 1 < n) v[ri + 1]--;
                }
            }
        
     int cur = 0;
      vector<int>visible(n, 0);
        for (int i = 0; i < n; i++) {
            cur += v[i];
            visible[i] = (cur > 0);
        }

        int answer =0;
        for(int i=0;i<n;){
            if(visible[i]){
                i++;
                continue;
            }
            
                answer++;
                int bulb = min(i+1 , n-1);
               int coverRight = min(n - 1, bulb + 1);
              
            
            i = coverRight + 1;
            
        }
    
        return answer;
    }
};