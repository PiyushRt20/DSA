class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>mp;
        for(auto it : s){
            mp[it]++;
        }
        vector<int> freq;
        for(auto it : mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(), freq.end());
        int cnt = 0;
        int n = freq.size();
        if(n <= k){
            return 0;
        }
        int l = n-k;
        for(int i =0; i<l; i++){
            cnt += freq[i];
        }
        return cnt;
    }
};