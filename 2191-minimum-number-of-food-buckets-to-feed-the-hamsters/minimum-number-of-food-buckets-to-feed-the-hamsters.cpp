class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n > 1){
            if(hamsters[0] == 'H' && hamsters[1] == 'H'){
                return -1;
            }
            if(hamsters[n-1] == 'H' && hamsters[n-2] == 'H'){
                return -1;
            }
        }
        int cnt= 0;
        for(int i =0; i<n; i++){
            if(i> 0 && i <n-1){
                if(hamsters[i] == 'H' && hamsters[i+1] == 'H' && hamsters[i-1] == 'H'){
                    return -1;
                }
            }
            if(hamsters[i] == 'H'){
                cnt++;
            }
        }
        if(cnt == 0) return 0;
        if(cnt == n ) return -1;
        int power = 0;
        for(int i =0; i<n; i++){
            if(i> 0 && i <n-1){
                if(hamsters[i] == '.' && hamsters[i+1] == 'H' && hamsters[i-1] == 'H'){
                    power++;
                    i+= 2;
                }
            }
        }
        // cout<<power<<cnt;
        return cnt - power;
    }
};