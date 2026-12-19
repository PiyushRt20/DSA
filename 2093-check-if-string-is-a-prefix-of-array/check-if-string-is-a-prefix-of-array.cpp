class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j=0;
        int n = s.size();
        for(auto it : words){
            if(j == n) break;
            for(int i =0; i<it.size(); i++){
                if(j == n){
                    return false;
                }
                else if(s[j] != it[i]){
                    return false;
                }
                j++;
            }
        }
        if(j != n) return false;
        return true;
    }
};