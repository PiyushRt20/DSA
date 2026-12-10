class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]] = i;
        }
        for(int i =0; i<operations.size(); i++){
            int a = operations[i][0];
            int b = operations[i][1];
            int idx = mpp[a];
            mpp[b] = idx;
            mpp.erase(a);
        }
        for(auto it : mpp){
            int idx = it.second;
            int val = it.first;
            nums[idx] = val;
        }
        return nums;
    }
};