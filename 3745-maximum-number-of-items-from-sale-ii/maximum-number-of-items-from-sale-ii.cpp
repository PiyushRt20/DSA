class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int cheapest = 1e9;
        vector<int> factor(n+1, 0);
        unordered_map<int, int> mpp;
        for(auto &it : items){
            cheapest = min(cheapest, it[1]);
            mpp[it[0]]++;
        }
        for(int i =1; i<=n; i++){
            for(int j = i; j<=n; j+=i){
                factor[i] += mpp[j];
            }
        }
        vector<pair<int, int>> res;
        for(auto &it : items){
            int f = it[0];
            int p = it[1];
            int count = factor[f] - 1;
            if(count > 0 && p < 2 * cheapest){
                res.push_back({p, count});
            }
        }
        sort(res.begin(), res.end());
        int ans = 0;
        for(auto &it : res){
            int p = it.first;
            int count = it.second;
            int copy = min(budget/p, count);
            ans += copy * 2;
            budget -= p * copy;
        }
        ans += budget / cheapest;
        return ans;
    }
};