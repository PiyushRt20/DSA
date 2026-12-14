class Solution {
public:
    int solve(vector<vector<int>> grid){
        int cnt = 0;
        int n = grid.size();
        int m = grid[0].size();
        for(int i=1; i<n; i++){
            for(int j =1; j<m-1; j++){
                if(grid[i][j] != 0 && grid[i-1][j] != 0){
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) +1;
                    cnt += grid[i][j] - 1;
                }
            }
        }
        return cnt;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans =0;
        ans += solve(grid);
        reverse(grid.begin(), grid.end());
        ans += solve(grid);
        return ans;
    }
};