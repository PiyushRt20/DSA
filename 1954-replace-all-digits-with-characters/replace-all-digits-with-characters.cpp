class Solution {
public:
    string replaceDigits(string s) {
        for(int i =0; i<s.size(); i++){
            if(!isalpha(s[i])){
                int num = s[i] - '0';
                s[i] = char(s[i-1] + num);
            }
        }
        return s;
    }
};