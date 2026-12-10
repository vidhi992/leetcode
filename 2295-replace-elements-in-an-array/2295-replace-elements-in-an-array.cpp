class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for(int i =0 ;i<nums.size();i++){
            mpp[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            int findd = operations[i][0];
            int notfind = operations[i][1];
            if(mpp.find(findd)!=mpp.end() && mpp.find(notfind)==mpp.end()){
                 int idx = mpp[findd];
                nums[idx] = notfind;
                mpp[notfind] = idx;
                mpp.erase(findd);
            }
        }
        return nums;
    }
};