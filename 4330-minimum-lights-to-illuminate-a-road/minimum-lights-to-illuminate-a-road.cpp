class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> pre(n+1);
        for(int i =0; i<n; i++){
            if(lights[i] > 0){
                int l = max(0, i-lights[i]);
                int r = min(n-1, i+lights[i]);
                pre[l]++;
                if(r+1 < n){
                    pre[r+1]--;
                }
            }    
        }
            
        vector<int> dummy(n);
        // for(int i =0; i<n; i++){
        //     if(lights[i] > 0){
        //         int val = lights[i];
        //         int j = i-1;
        //         while(j >= 0 && val){
        //             // if(lights[j] != 0){
        //             //     break;
        //             // }
        //             if(dummy[j] == 0){
        //                 dummy[j] = 1;
        //             }
        //             val--;
        //             j--;
        //         }
        //         j = i+1;
        //         val = lights[i];
        //         while(j < n && val){
        //             // if(lights[j] != 0){
        //             //     break;
        //             // }
        //             if(dummy[j] == 0){
        //                 dummy[j] = 1;
        //             }
        //             val--;
        //             j++;
        //         }
        //     }
        // }
        int c = 0;
        for(int i =0; i<n; i++){
            c += pre[i];
            dummy[i] = c > 0 ? 1 : 0;
        }
        // for(int i =0; i<n; i++){
        //     cout<<dummy[i]<<" ";
        // }
        vector<int> needed;
        bool zero = false;
        int cnt = 0;
        for(int i =0; i<n; i++){
            if(zero && dummy[i] != 0 ){
                needed.push_back(cnt);
                cnt = 0;
                zero = false;
            }
            if(dummy[i] == 0 && i == n-1){
                cnt++;
                needed.push_back(cnt);
                cnt = 0;
                zero = false;
                break;
            }
            if(dummy[i] == 0){
                zero = true;
                cnt++;
            }
        }
        int mini = 0;
        for(int i =0; i<needed.size(); i++){
            if(needed[i] <= 3){
                mini += 1;
                continue;
            }
            mini += needed[i]/3;
            if(needed[i] % 3 != 0){
                mini += 1;
            }
        }
        return mini;
    }
};